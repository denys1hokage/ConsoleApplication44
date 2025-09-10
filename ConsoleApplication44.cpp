#include "Date.h"

int main()
{
    Date today;
    Date d1(2025, 1, 1);

    Date t2 = d1++;
	t2.showDate();
	d1.showDate();
}