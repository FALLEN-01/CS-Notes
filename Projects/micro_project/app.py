from flask import Flask, render_template, request, redirect, url_for, session
import time
import mysql.connector
import os
from functools import wraps

app = Flask(__name__)
app.secret_key = os.urandom(24)

# Database connection function
def get_db_connection():
    try:
        connection = mysql.connector.connect(
            host="localhost",
            user="root",
            password="1234",  # Change to your MySQL password
            database="vms"  # Change to your database name
        )
        return connection
    except Exception as e:
        print(f"Database connection error: {e}")
        return None

# Check database connection status
def check_db_connection():
    try:
        connection = get_db_connection()
        if connection and connection.is_connected():
            cursor = connection.cursor()
            cursor.execute("SELECT VERSION()")
            db_version = cursor.fetchone()
            cursor.close()
            connection.close()
            return "Connected"
        else:
            return "Disconnected"
    except Exception as e:
        return f"Disconnected: {str(e)}"

# Add this after your existing imports
def admin_required(f):
    @wraps(f)
    def decorated_function(*args, **kwargs):
        if 'admin_logged_in' not in session:
            return redirect(url_for('admin_login'))
        return f(*args, **kwargs)
    return decorated_function

# Routes
@app.route('/')
def index():
    return render_template('index.html')

@app.route('/loading')
def loading():
    # This route will display the loading animation
    # In a real application, you'd process data here
    return render_template('loading.html')

@app.route('/dashboard')
def dashboard():
    # Check DB connection status
    db_status = check_db_connection()
    return render_template('dashboard.html', status=db_status)

@app.route('/refresh_status')
def refresh_status():
    # This will be called by meta refresh, not JavaScript
    db_status = check_db_connection()
    return render_template('status_indicator.html', status=db_status)

@app.route('/admin-login', methods=['GET', 'POST'])
def admin_login():
    if request.method == 'POST':
        username = request.form['username']
        password = request.form['password']
        
        # Replace with your actual admin credentials validation
        if username == "admin" and password == "admin123":
            session['admin_logged_in'] = True
            return redirect(url_for('admin'))
        else:
            return render_template('admin_login.html', error="Invalid credentials")
    
    return render_template('admin_login.html')

# Modify your existing admin route to include the decorator
@app.route('/admin')
@admin_required
def admin():
    db_status = check_db_connection()
    visitor_logs = []  # Replace with actual database query
    stats = {
        'today_visitors': 0,
        'active_visitors': 0,
        'total_visits': 0
    }
    return render_template('admin.html', status=db_status, visitor_logs=visitor_logs, stats=stats)

# Register custom template filter for current time
@app.template_filter('now')
def filter_now(format_string, format_params='%Y-%m-%d %H:%M:%S'):
    return time.strftime(format_params)

if __name__ == '__main__':
    app.run(debug=True)