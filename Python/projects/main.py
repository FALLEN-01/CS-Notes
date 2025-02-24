import tkinter as tk
from math import cos, sin, pi
import time

class AnalogClock(tk.Tk):
    def __init__(self):
        super().__init__()

        self.title("Analog Clock")
        self.geometry("400x400")

        self.clock_canvas = tk.Canvas(self, width=400, height=400, bg="white")
        self.clock_canvas.pack()

        self.update_clock()

    def update_clock(self):
        current_time = time.gmtime()  # Use gmtime instead of localtime
        hour, minute, second = current_time.tm_hour, current_time.tm_min, current_time.tm_sec

        # Clear previous drawings
        self.clock_canvas.delete("all")

        # Draw clock face
        self.clock_canvas.create_oval(50, 50, 350, 350, width=2)

        # Draw clock hands
        self.draw_clock_hand(200, 200, hour * 30 + minute * 0.5, 60, 4, "blue")  # Hour hand
        self.draw_clock_hand(200, 200, minute * 6 + second * 0.1, 100, 2, "green")  # Minute hand
        self.draw_clock_hand(200, 200, second * 6, 120, 1, "red")  # Second hand

        # Draw clock center
        self.clock_canvas.create_oval(195, 195, 205, 205, fill="black")  

        self.after(1000, self.update_clock)  # Update every second

    def draw_clock_hand(self, x, y, angle, length, width, color):
        angle_rad = angle * (pi / 180)
        x_end = x + length * cos(angle_rad)
        y_end = y - length * sin(angle_rad)
        self.clock_canvas.create_line(x, y, x_end, y_end, width=width, fill=color)

if __name__ == "__main__":
    app = AnalogClock()
    app.mainloop()
