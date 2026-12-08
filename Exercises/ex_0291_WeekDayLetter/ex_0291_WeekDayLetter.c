// Author: HE-Arc

// Standard includes

// Local includes
#include "ex_0291_WeekDayLetter.h"

// Function definitions
// TODO: implement ex_0291_WeekDayLetter
char ex_0291_WeekDayLetter(int day,int letter)
{
    if(letter<0)
    {
        return '\0';
    }
    const char *jour;
    char lettre;
    switch (day)
    {
        case 0:
        jour = "Monday";
        if(letter<6)
        {
            lettre = jour[letter];
        }else
        {
            lettre='\0';
        }
        break;
        case 1:
        jour = "Tuesday";
        if(letter<8)
        {
            lettre = jour[letter];
        }else
        {
            lettre='\0';
        }
        break;
        case 2:
        jour = "Wednesday";
        if(letter<9)
        {
            lettre = jour[letter];
        }else
        {
            lettre='\0';
        }
        break;
        case 3:
        jour = "Thursday";
        if(letter<9)
        {
            lettre = jour[letter];
        }else
        {
            lettre='\0';
        }
        break;
        case 4:
        jour = "Friday";
        if(letter<7)
        {
            lettre = jour[letter];
        }else
        {
            lettre='\0';
        }
        break;
        case 5:
        jour = "Saturday";
        if(letter<9)
        {
            lettre = jour[letter];
        }else
        {
            lettre='\0';
        }
        break;
        case 6:
        jour = "Sunday";
        if(letter<7)
        {
            lettre = jour[letter];
        }else
        {
            lettre='\0';
        }
        break;
    }
    return lettre;
}