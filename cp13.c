 #include <stdio.h>

// This is the callback function
void teacher()
{
    printf("Hello student! You just called me back!\n");
}

// This function accepts a function as input (callback)
void student(void (*callback)())
{
    printf("Student is doing homework.\n");
    // After finishing, call the teacher back
    callback();
}

int main()
{
    // Pass the teacher function as callback
    student(teacher);
    return 0;
}
