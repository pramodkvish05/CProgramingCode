#include<stdio.h>
int main ()
{
    int month; // 31-january; //28-febraury; //31-march;//30-april;//31-may;//30-june;//31-july;//31-august;//30-september;
    //31-october;//30-november;//31-december
    printf("Enter the month : ");
    scanf("%d",& month);
    switch (month)
    {
        case 1:printf("january 31 days\n");
          break;
         case 2:printf("febraury 28 or 29 days\n");
          break;
          case 3:printf("march 31days\n");
            break;
           case 4:printf("april 30 days\n"); 
            break;
            case 5:printf("may 31 days\n");  
              break;
             case 6:printf("june 30 days\n");
                break;
              case 7:printf("july 31 days\n");
                break;
               case 8:printf("august 31 days\n");
                 break;
                case 9:printf("september 30 days\n");
                    break;
                 case 10:printf("octomer 31 days\n"); 
                   break;
                  case 11:printf("noveember 30 days\n");
                    break;
                   case 12:printf("december 31 days\n"); 
                      break;
                   default:printf("Not a valid month\n");
    }
    return 0;
}