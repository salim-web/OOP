1. Define a class named “triangle” to represent a triangle using the lengths of the three sides.
Write a constructor to initialize objects of this class, given the lengths of the sides. Also write
member functions to check
(a) if a triangle is isosceles
(b) if a triangle is equilateral
Write a main function to test your functions.

2. Define a structure “employee” with the following specifications.
empno : integer
ename : 20 characters
basic, hra, da : float
calculate() : a function to compute net pay as basic+hra+da with float return type.
getdata() : a function to read values for empno, ename, basic, hra, da.
dispdata() : a function to display all the data on the screen
Write a main program to test the program.

3. Define a class “circle” to represent circles. Add a data member radius to store the radius of
a circle. Write member functions area() and perimeter() to compute the area and perimeter of
a circle.

4. Define a class “complex” with two data members “real” and “imag” to represent real and
imaginary parts of a complex number. Write member functions
rpart() : to return the real part of a complex number
ipart() : to return the imaginary part of a complex number
add() : to add two complex numbers.
mul() : to multiply two complex numbers.
Write constructors with zero, one and two arguments to initialize objects.

5. Define a class “point” with two data members “xordinate” and “yordinate” to represent all
points in the two-dimensional plane by storing their x co-ordinate and y co-ordinate values.
Write member functions
dist() : to return the distance of the point from the origin.
slope(): to return the slope of the line obtained by joining this point with the origin.
Write constructors with zero, one and two arguments to initialize objects. Also write a
friend function to compute the distance between two points.

<!-- 6. Define a class “string” with the following data members char *p; int size; and write
member functions to do the following (without using library function) and using dynamic
memory allocation.
• Length of the string
• Compare two strings
• Copy one string to another
• Reverse the string 
Write suitable constructors and destructors. Also write a copy constructor for the
class. -->

7. For the class “complex” defined in 4 above, overload the <<, >>, + and * operators in the
usual sense. Also overload the unary – operator.

<!-- 8. Define a class “time” to store time as hour, minute and second, all being integer values.
Write member functions to display time in standard formats. Also overload the ++ and –
operators to increase and decrease a given time by one second where the minute and hour
values will have to be updated whenever necessary. -->

<!-- 9. Define a class to store matrices. Write suitable friend functions to add and multiply two
matrices. -->

<!-- 10. Write a class-based program implementing static members. -->

<!-- 11. Define a class student with the following specification:
rollno : integer sname : 20 characters
Derive two classesartst and scst. The class artst will represent students belonging to arts
stream and the class scst will represent students belonging to science stream. The artst class
will have additional data members ph, hs, en and as to store marks obtained by a student in
three subjects Philosophy, History, English and Assamese. The class scst will have additional
data member sph, ch, ma and en to store marks obtained in Physics, Chemistry, Mathematics
and English.
Write the following member functions in the classes artst and scst; ctotal() : a function to
calculate the total marks obtained by a student; takedata() : a function to accept values of the
data members and show data() : a function to display the marks sheet of a student . -->

<!-- 12. Define an abstract base class printer. Derive three classes’ laser-printer, line-printer and
inkjet-printer. The derived classes will have data members to store the features of that
particular printer. Write pure virtual function display() in the base class and redefine it in the
derived classes. -->

<!-- 13. Define a abstract base class figure and add to it pure virtual functions
display() : to display a figure
get() : to input parameters of the figure
area() : to compute the area of a figure
perimeter() : to compute the perimeter of a figure.
Derive three classes circle, rectangle and triangle from it. A circle is to be represented by its
radius, rectangle by its length and breadth and triangle by the lengths of its sides. Write again
function and write necessary statements to achieve run time polymorphism. -->

<!-- 14. Write an interactive program to compute square root of a number. The input value must
be tested for validity. If it is negative, the user defined function my_sqrt() should raise an
exception -->