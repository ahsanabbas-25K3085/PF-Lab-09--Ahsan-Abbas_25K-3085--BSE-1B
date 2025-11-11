#include <stdio.h>

float studentStanding(int m1, int m2, int m3) 
{
    float avg = (m1 + m2 + m3) / 3.0;

    if (avg >= 50 && m1 >= 40 && m2 >= 40 && m3 >= 40)
	 {
        printf("PASS\n");
    }
	 else
	  {
        printf("FAIL\n");
    }

    return avg;
}

int main()
 {
    int m1, m2, m3;

    printf("Enter marks for 3 subjects: ");
    scanf("%d %d %d", &m1, &m2, &m3);

    float avg = studentStanding(m1, m2, m3);
    printf("Average marks: %.2f\n", avg);

    return 0;
}

