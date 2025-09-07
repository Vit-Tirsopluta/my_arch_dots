import turtle
import time

t = turtle.Turtle()
t.shapesize(0.2, 0.2)
s = turtle.Screen()
s.bgcolor('black')

t.speed(1)  
t.fillcolor("red")
t.begin_fill()

turtle.tracer(0, 0)  

t.left(50)
for _ in range(24):  
    t.forward(10)
    s.update()
    time.sleep(0.05)

for _ in range(20):  
    t.circle(90, 10)
    s.update()
    time.sleep(0.05)

t.left(221)
for _ in range(20):  
    t.circle(90, 10)
    s.update()
    time.sleep(0.05)

for _ in range(26):  
    t.forward(10)
    s.update()
    time.sleep(0.05)

t.end_fill()
s.update() 

turtle.done()
