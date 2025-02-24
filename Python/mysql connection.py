import mysql.connector
db=mysql.connector.connect(host='localhost',user='root',passwd='1234')
print(db.is_connected()) 
c=db.cursor()
c.execute('use jb')
x=c.fetchall()
print(x)
