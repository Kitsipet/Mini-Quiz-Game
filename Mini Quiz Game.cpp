#include <iostream>
using namespace std;

void intro()
{
	cout << endl << endl << endl << endl << endl << endl << endl << endl << endl;
	cout << "\t\t  ######         ######   ###   ######          ###   ###\t\t       ###########     ###         ###   ###   ###############\n";
	cout << "\t\t  ### ###       ### ###   ###   ### ###         ###   ###\t\t      #############    ###         ###   ###   ###############\n";
	cout << "\t\t  ###  ###     ###  ###   ###   ###  ###        ###   ###\t\t     ###         ###   ###         ###   ###               ###\n";
	cout << "\t\t  ###   ###   ###   ###   ###   ###   ###       ###   ###\t\t     ###         ###   ###         ###   ###             ###\n";
	cout << "\t\t  ###    ### ###    ###   ###   ###    ###      ###   ###\t\t     ###         ###   ###         ###   ###            ###\n";
	cout << "\t\t  ###     #####     ###   ###   ###     ###     ###   ###\t\t     ###         ###   ###         ###   ###          ###\n";
	cout << "\t\t  ###      ###      ###   ###   ###      ###    ###   ###\t\t     ###  ###    ###   ###         ###   ###        ###\n";
	cout << "\t\t  ###               ###   ###   ###       ###   ###   ###\t\t     ###   ###   ###   ###         ###   ###      ###\n";
	cout << "\t\t  ###               ###   ###   ###        ###  ###   ###\t\t     ###    ###  ###   ###         ###   ###    ###\n";
	cout << "\t\t  ###               ###   ###   ###         ### ###   ###\t\t      #############    ###############   ###   ###############\n";
	cout << "\t\t  ###               ###   ###   ###          ######   ###\t\t       ###########     ###############   ###   ###############\n";
	cout << "\t\t\t                                                                                ###\n\n\n";
	
	cout << "\t\t\t\t\t       ###############   ###############   ######         ######   ###############\n";
	cout << "\t\t\t\t\t       ###############   ###############   ### ###       ### ###   ###############\n";
	cout << "\t\t\t\t\t       ###               ###         ###   ###  ###     ###  ###   ###\n";
	cout << "\t\t\t\t\t       ###               ###         ###   ###   ###   ###   ###   ###\n";
	cout << "\t\t\t\t\t       ###               ###         ###   ###    ### ###    ###   ###\n";
	cout << "\t\t\t\t\t       ###     #######   ###############   ###     #####     ###   ###############\n";
	cout << "\t\t\t\t\t       ###     #######   ###############   ###      ###      ###   ###############\n";
	cout << "\t\t\t\t\t       ###         ###   ###         ###   ###               ###   ###\n";
	cout << "\t\t\t\t\t       ###         ###   ###         ###   ###               ###   ###\n";
	cout << "\t\t\t\t\t       ###############   ###         ###   ###               ###   ###############\n";
	cout << "\t\t\t\t\t       ###############   ###         ###   ###               ###   ###############\n";
	cout << "\n\n\n\t\t\t\t\t\t\t\t\t\tEnter";
	cin.get();
	system("cls");
}

void welcome()
{
	system("cls");
	cout << "\t\t\t\t\t\t\t\t        =============================\n";
	cout << "\t\t\t\t\t\t\t\t       |           WELCOME!          |\n";
	cout << "\t\t\t\t\t\t\t\t        =============================\n\n";
}

void player()
{
	char a;
	string user, pass, test3, last, ans, choice;
	int n, i, j;
	int correct = 0;
	int wrong = 0;

    system("cls");
	cout << "\n\t\t\t\t\t\t\t\t\t    *********************";
    cout << "\n\t\t\t\t\t\t\t\t\t\t    TEST I\n";
    cout << "\t\t\t\t\t\t\t\t\t       MULTIPLE CHOICE:";
    cout << "\n\t\t\t\t\t\t\t\t\t     PATTERN RECOGNITION\n";
    cout << "\t\t\t\t\t\t\t\t\t    *********************";
    cout << "\n\n\t\t\t\t\t\t\t\t       < SCORE = " << correct << " >\t  < WRONG = " << wrong << " >\n\n";
    cout << "\n\t\t\t\t\t\t      1. What is the next number in the series? 37, 34, 31, 28, ...\n\n\t\t\t\t\t\t      A. 25\t\tB. 26\t\tC. 22\t\tD. 29\n\n\t\t\t\t\t\t      Answer: ";
    cin >> a;
            
	if (a == 'A' || a == 'a') 
	{
        cout << "\n\n\t\t\t\t\t\t\t\t\t\t   Correct!\n";
        correct++;
        cout << "\n\t\t\t\t\t\t\t\t\t   Press Enter to continue";
        cin.get();
        cin.get();
        system("cls");
    } 
	else 
	{
       	wrong++;
        cout << "\n\n\t\t\t\t\t\t\t\t\t\t  Incorrect!\n\n\t\t\t\t\t\t\t\t\t   The correct answer is A";
        cout << "\n\n\t\t\t\t\t\t\t\t\t   Press Enter to continue";
        cin.get();
        cin.get();
    	system("cls");
    }
    
    cout << "\n\t\t\t\t\t\t\t\t\t    *********************";
    cout << "\n\t\t\t\t\t\t\t\t\t\t    TEST I\n";
    cout << "\t\t\t\t\t\t\t\t\t       MULTIPLE CHOICE:";
    cout << "\n\t\t\t\t\t\t\t\t\t     PATTERN RECOGNITION\n";
    cout << "\t\t\t\t\t\t\t\t\t    *********************";
    cout << "\n\n\t\t\t\t\t\t\t\t       < SCORE = " << correct << " >\t  < WRONG = " << wrong << " >\n\n";
    cout << "\n\t\t\t\t\t\t      2. What comes next in the sequence? C, H, M, R, ...\n\n\t\t\t\t\t\t      A. W\t\tB. X\t\tC. Y\t\tD. Z\n\n\t\t\t\t\t\t      Answer: ";
    cin >> a;

    if (a == 'A' || a == 'a') 
	{
        cout << "\n\n\t\t\t\t\t\t\t\t\t\t   Correct!\n";
        correct++;
        cout << "\n\t\t\t\t\t\t\t\t\t   Press Enter to continue";
        cin.get();
        cin.get();
        system("cls");
    } 
	else 
	{
       wrong++;
        cout << "\n\n\t\t\t\t\t\t\t\t\t\t  Incorrect!\n\n\t\t\t\t\t\t\t\t\t   The correct answer is A";
        cout << "\n\n\t\t\t\t\t\t\t\t\t   Press Enter to continue";
        cin.get();
        cin.get();
        system("cls");
    }

    cout << "\n\t\t\t\t\t\t\t\t\t    *********************";
    cout << "\n\t\t\t\t\t\t\t\t\t\t    TEST I\n";
    cout << "\t\t\t\t\t\t\t\t\t       MULTIPLE CHOICE:";
    cout << "\n\t\t\t\t\t\t\t\t\t     PATTERN RECOGNITION\n";
    cout << "\t\t\t\t\t\t\t\t\t    *********************";
    cout << "\n\n\t\t\t\t\t\t\t\t       < SCORE = " << correct << " >\t  < WRONG = " << wrong << " >\n\n";
    cout << "\n\t\t\t\t\t\t      3. What comes next in the sequence? A, C, E, G, ...\n\n\t\t\t\t\t\t      A. I\t\tB. H\t\tC. K\t\tD. J\n\n\t\t\t\t\t\t      Answer: ";
    cin >> a;

    if (a == 'A' || a == 'a') 
	{
        cout << "\n\n\t\t\t\t\t\t\t\t\t\t   Correct!\n";
        correct++;
        cout << "\n\t\t\t\t\t\t\t\t\t   Press Enter to continue";
        cin.get();
        cin.get();
        system("cls");
    }
	else 
	{
       	wrong++;
        cout << "\n\n\t\t\t\t\t\t\t\t\t\t  Incorrect!\n\n\t\t\t\t\t\t\t\t\t   The correct answer is A";
        cout << "\n\n\t\t\t\t\t\t\t\t\t   Press Enter to continue";
        cin.get();
        cin.get();
        system("cls");
    }

    cout << "\n\t\t\t\t\t\t\t\t\t    *********************";
    cout << "\n\t\t\t\t\t\t\t\t\t\t    TEST I\n";
    cout << "\t\t\t\t\t\t\t\t\t       MULTIPLE CHOICE:";
    cout << "\n\t\t\t\t\t\t\t\t\t     PATTERN RECOGNITION\n";
    cout << "\t\t\t\t\t\t\t\t\t    *********************";
    cout << "\n\n\t\t\t\t\t\t\t\t       < SCORE = " << correct << " >\t  < WRONG = " << wrong << " >\n\n";
    cout << "\n\t\t\t\t\t\t      4. What is the next number in the series? 0, 1, 1, 2, 3, 5, ...\n\n\t\t\t\t\t\t      A. 15\t\tB. 7\t\tC. 8\t\tD. 13\n\n\t\t\t\t\t\t      Answer: ";
    cin >> a;

    if (a == 'C' || a == 'c') 
	{
        cout << "\n\n\t\t\t\t\t\t\t\t\t\t   Correct!\n";
        correct++;
        cout << "\n\t\t\t\t\t\t\t\t\t   Press Enter to continue";
        cin.get();
        cin.get();
        system("cls");
    } 
	else 
	{
       	wrong++;
        cout << "\n\n\t\t\t\t\t\t\t\t\t\t  Incorrect!\n\n\t\t\t\t\t\t\t\t\t   The correct answer is C";
        cout << "\n\n\t\t\t\t\t\t\t\t\t   Press Enter to continue";
        cin.get();
        cin.get();
        system("cls");
    }

    cout << "\n\t\t\t\t\t\t\t\t\t    *********************";
    cout << "\n\t\t\t\t\t\t\t\t\t\t    TEST I\n";
    cout << "\t\t\t\t\t\t\t\t\t       MULTIPLE CHOICE:";
    cout << "\n\t\t\t\t\t\t\t\t\t     PATTERN RECOGNITION\n";
    cout << "\t\t\t\t\t\t\t\t\t    *********************";
    cout << "\n\n\t\t\t\t\t\t\t\t       < SCORE = " << correct << " >\t  < WRONG = " << wrong << " >\n\n";
    cout << "\n\t\t\t\t\t\t      5. What is the next number in the series? 2, 6, 14, 30, ...\n\n\t\t\t\t\t\t      A. 62\t\tB. 54\t\tC. 66\t\tD. 58\n\n\t\t\t\t\t\t      Answer: ";
    cin >> a;

    if (a == 'A' || a == 'a') 
	{
        cout << "\n\n\t\t\t\t\t\t\t\t\t\t   Correct!\n";
        correct++;
        cout << "\n\t\t\t\t\t\t\t\t\t   Press Enter to continue";
        cin.get();
        cin.get();
        system("cls");
    } 
	else 
	{
       	wrong++;
        cout << "\n\n\t\t\t\t\t\t\t\t\t\t  Incorrect!\n\n\t\t\t\t\t\t\t\t\t   The correct answer is A";
        cout << "\n\n\t\t\t\t\t\t\t\t\t   Press Enter to continue";
        cin.get();
        cin.get();
        system("cls");
    }

    cout << "\n\t\t\t\t\t\t\t\t\t    *********************";
    cout << "\n\t\t\t\t\t\t\t\t\t\t   TEST II\n";
    cout << "\t\t\t\t\t\t\t\t\t       IDENTIFICATION:";
    cout << "\n\t\t\t\t\t\t\t\t\t     PATTERN RECOGNITION\n";
    cout << "\t\t\t\t\t\t\t\t\t    *********************";
    cout << "\n\n\t\t\t\t\t\t\t\t       < SCORE = " << correct << " >\t  < WRONG = " << wrong << " >\n\n";
    cout << "\n\t\t\t\t\t\t      6. What comes next in the sequence? 2, 4, 6, 8, __?\n\n\t\t\t\t\t\t      Answer: ";
    cin >> n;

    if (n == 10) 
	{
        cout << "\n\n\t\t\t\t\t\t\t\t\t\t   Correct!\n";
        correct++;
        cout << "\n\t\t\t\t\t\t\t\t\t   Press Enter to continue";
        cin.get();
        cin.get();
        system("cls");
    } 
	else 
	{
       	wrong++;
        cout << "\n\t\t\t\t\t\t\t\t\t\t  Incorrect!\n\n\t\t\t\t\t\t\t\t\t  The correct answer is 10";
        cout << "\n\n\t\t\t\t\t\t\t\t\t   Press Enter to continue";
        cin.get();
        cin.get();
        system("cls");
    }

    cout << "\n\t\t\t\t\t\t\t\t\t    *********************";
    cout << "\n\t\t\t\t\t\t\t\t\t\t   TEST II\n";
    cout << "\t\t\t\t\t\t\t\t\t       IDENTIFICATION:";
    cout << "\n\t\t\t\t\t\t\t\t\t     PATTERN RECOGNITION\n";
    cout << "\t\t\t\t\t\t\t\t\t    *********************";
    cout << "\n\n\t\t\t\t\t\t\t\t       < SCORE = " << correct << " >\t  < WRONG = " << wrong << " >\n\n";
    cout << "\n\t\t\t\t\t\t      7. Find the missing number: 10, 20, 30, __, 50.\n\n\t\t\t\t\t\t      Answer: ";
    cin >> n;

    if (n == 40) 
	{
        cout << "\n\n\t\t\t\t\t\t\t\t\t\t   Correct!\n";
        correct++;
        cout << "\n\t\t\t\t\t\t\t\t\t   Press Enter to continue";
        cin.get();
        cin.get();
        system("cls");
    } 
	else 
	{
       	wrong++;
        cout << "\n\t\t\t\t\t\t\t\t\t\t  Incorrect!\n\n\t\t\t\t\t\t\t\t\t  The correct answer is 40";
        cout << "\n\n\t\t\t\t\t\t\t\t\t   Press Enter to continue";
        cin.get();
        cin.get();
        system("cls");
    }

    cout << "\n\t\t\t\t\t\t\t\t\t    *********************";
    cout << "\n\t\t\t\t\t\t\t\t\t\t   TEST II\n";
    cout << "\t\t\t\t\t\t\t\t\t       IDENTIFICATION:";
    cout << "\n\t\t\t\t\t\t\t\t\t     PATTERN RECOGNITION\n";
    cout << "\t\t\t\t\t\t\t\t\t    *********************";

    cout << "\n\n\t\t\t\t\t\t\t\t       < SCORE = " << correct << " >\t  < WRONG = " << wrong << " >\n\n";
    cout << "\n\t\t\t\t\t\t      8. Which number does not belong? 3, 5, 7, 9, 11, 14.\n\n\t\t\t\t\t\t      Answer: ";
    cin >> n;

    if (n == 14) 
	{
        cout << "\n\n\t\t\t\t\t\t\t\t\t\t   Correct!\n";
        correct++;
        cout << "\n\t\t\t\t\t\t\t\t\t   Press Enter to continue";
        cin.get();
        cin.get();
        system("cls");
    } 
	else 
	{
       	wrong++;
        cout << "\n\t\t\t\t\t\t\t\t\t\t  Incorrect!\n\n\t\t\t\t\t\t\t\t\t  The correct answer is 14";
        cout << "\n\n\t\t\t\t\t\t\t\t\t   Press Enter to continue";
        cin.get();
        cin.get();
        system("cls");
    }
    
    cout << "\n\t\t\t\t\t\t\t\t\t    *********************";
    cout << "\n\t\t\t\t\t\t\t\t\t\t   TEST II\n";
    cout << "\t\t\t\t\t\t\t\t\t       IDENTIFICATION:";
    cout << "\n\t\t\t\t\t\t\t\t\t     PATTERN RECOGNITION\n";
    cout << "\t\t\t\t\t\t\t\t\t    *********************";
    cout << "\n\n\t\t\t\t\t\t\t\t       < SCORE = " << correct << " >\t  < WRONG = " << wrong << " >\n\n";
    cout << "\n\t\t\t\t\t\t      9. What is the next letter? J, F, M, A, M, __?\n\n\t\t\t\t\t\t      Answer: ";
    cin >> a;

    if (a == 'J' || a == 'j') 
	{
        cout << "\n\n\t\t\t\t\t\t\t\t\t\t   Correct!\n";
        correct++;
        cout << "\n\t\t\t\t\t\t\t\t\t   Press Enter to continue";
        cin.get();
        cin.get();
        system("cls");
    } 
	else 
	{
      	wrong++;
        cout << "\n\t\t\t\t\t\t\t\t\t\t  Incorrect!\n\n\t\t\t\t\t\t\t\t\t   The correct answer is J";
        cout << "\n\n\t\t\t\t\t\t\t\t\t   Press Enter to continue";
        cin.get();
        cin.get();
        system("cls");
    }
    
    cout << "\n\t\t\t\t\t\t\t\t\t    *********************";
    cout << "\n\t\t\t\t\t\t\t\t\t\t   TEST II\n";
    cout << "\t\t\t\t\t\t\t\t\t       IDENTIFICATION:";
    cout << "\n\t\t\t\t\t\t\t\t\t     PATTERN RECOGNITION\n";
    cout << "\t\t\t\t\t\t\t\t\t    *********************";
    cout << "\n\n\t\t\t\t\t\t\t\t       < SCORE = " << correct << " >\t  < WRONG = " << wrong << " >\n\n";
    cout << "\n\t\t\t\t\t\t      10. Identify the pattern: A, C, E, G, __?\n\n\t\t\t\t\t\t      Answer: ";
    cin >> a;

    if (a == 'I') {
        cout << "\n\n\t\t\t\t\t\t\t\t\t\t   Correct!\n";
        correct++;
        cout << "\n\t\t\t\t\t\t\t\t\t   Press Enter to continue";
        cin.get();
        cin.get();
        system("cls");
    } else {
       wrong++;
        cout << "\n\t\t\t\t\t\t\t\t\t\t  Incorrect!\n\n\t\t\t\t\t\t\t\t\t   The correct answer is I";
        cout << "\n\n\t\t\t\t\t\t\t\t\t   Press Enter to continue";
        cin.get();
        cin.get();
        system("cls");
    }

    cout << "\n\t\t\t\t\t\t      ****************************************************************";
    cout << "\n\t\t\t\t\t\t\t\t\t\t  TEST III\n";
    cout << "\t\t\t\t\t\t\t\t\t       IDENTIFICATION:";
    cout << "\n\t\t\t\t\t\t       Identify what is asked by choosing the answers inside the box.\n";
    cout << "\t\t\t\t\t\t      ****************************************************************\n";

    cout << "\n\t\t\t\t\t\t\t    * * * * * * * * * * * * * * * * * * * * * * * * * *\n";
    cout << "\t\t\t\t\t\t\t    *\t\t\t\t                      *\n";
    cout << "\t\t\t\t\t\t\t    * -ACTION- -DRAMA- -HORROR- -COMEDY- -ADVENTURE-  *\n";
    cout << "\t\t\t\t\t\t\t    *\t\t\t\t                      *\n";
    cout << "\t\t\t\t\t\t\t    * * * * * * * * * * * * * * * * * * * * * * * * * *\n";
    
	cout << "\n\n\t\t\t\t\t\t\t\t       < SCORE = " << correct << " >\t  < WRONG = " << wrong << " >\n\n";
	
    cout << "\n\t\t\t\t\t\t      11. Films with high stakes and continuous motion, including \n\t\t\t\t\t\t      fight scenes, stunts, and chases.\n\n\t\t\t\t\t\t      Answer: ";
    cin >> test3;

    if (test3 == "ACTION") 
	{
        cout << "\n\n\t\t\t\t\t\t\t\t\t\t   Correct!\n";
        correct++;
        cout << "\n\t\t\t\t\t\t\t\t\t   Press Enter to continue";
        cin.get();
        cin.get();
        system ("cls");
    } 
	else 
	{
       	wrong++;
        cout << "\n\t\t\t\t\t\t\t\t\t\t  Incorrect!\n\n\t\t\t\t\t\t\t\t\t The correct answer is ACTION";
        cout << "\n\n\t\t\t\t\t\t\t\t\t   Press Enter to continue";
        cin.get();
        cin.get();
        system ("cls");
    }

    cout << "\n\t\t\t\t\t\t      ****************************************************************";
    cout << "\n\t\t\t\t\t\t\t\t\t\t  TEST III\n";
    cout << "\t\t\t\t\t\t\t\t\t       IDENTIFICATION:";
    cout << "\n\t\t\t\t\t\t       Identify what is asked by choosing the answers inside the box.\n";
    cout << "\t\t\t\t\t\t      ****************************************************************\n";


    cout << "\n\t\t\t\t\t\t\t    * * * * * * * * * * * * * * * * * * * * * * * * * *\n";
    cout << "\t\t\t\t\t\t\t    *\t\t\t\t                      *\n";
    cout << "\t\t\t\t\t\t\t    * -ACTION- -DRAMA- -HORROR- -COMEDY- -ADVENTURE-  *\n";
    cout << "\t\t\t\t\t\t\t    *\t\t\t\t                      *\n";
    cout << "\t\t\t\t\t\t\t    * * * * * * * * * * * * * * * * * * * * * * * * * *\n";
    
    cout << "\n\n\t\t\t\t\t\t\t\t       < SCORE = " << correct << " >\t  < WRONG = " << wrong << " >\n\n";

    cout << "\n\t\t\t\t\t\t      12. Movies featuring epic journeys and exploration, often in \n\t\t\t\t\t\t      exotic locations.\n\n\t\t\t\t\t\t      Answer: ";
    cin >> test3;

    if (test3 == "ADVENTURE") 
	{
        cout << "\n\n\t\t\t\t\t\t\t\t\t\t   Correct!\n";
        correct++;
        cout << "\n\t\t\t\t\t\t\t\t\t   Press Enter to continue";
        cin.get();
        cin.get();
        system ("cls");
    }
    else 
	{
       	wrong++;
        cout << "\n\t\t\t\t\t\t\t\t\t\t  Incorrect!\n\n\t\t\t\t\t\t\t\t        The correct answer is ADVENTURE";
        cout << "\n\n\t\t\t\t\t\t\t\t\t   Press Enter to continue";
        cin.get();
        cin.get();
        system ("cls");
    }

    cout << "\n\t\t\t\t\t\t      ****************************************************************";
    cout << "\n\t\t\t\t\t\t\t\t\t\t  TEST III\n";
    cout << "\t\t\t\t\t\t\t\t\t       IDENTIFICATION:";
    cout << "\n\t\t\t\t\t\t       Identify what is asked by choosing the answers inside the box.\n";
    cout << "\t\t\t\t\t\t      ****************************************************************\n";


    cout << "\n\t\t\t\t\t\t\t    * * * * * * * * * * * * * * * * * * * * * * * * * *\n";
    cout << "\t\t\t\t\t\t\t    *\t\t\t\t                      *\n";
    cout << "\t\t\t\t\t\t\t    * -ACTION- -DRAMA- -HORROR- -COMEDY- -ADVENTURE-  *\n";
    cout << "\t\t\t\t\t\t\t    *\t\t\t\t                      *\n";
    cout << "\t\t\t\t\t\t\t    * * * * * * * * * * * * * * * * * * * * * * * * * *\n";
    
    cout << "\n\n\t\t\t\t\t\t\t\t       < SCORE = " << correct << " >\t  < WRONG = " << wrong << " >\n\n";

    cout << "\n\t\t\t\t\t\t      13. Films designed to elicit laughter from the audience through \n\t\t\t\t\t\t      humor and amusing situations.\n\n\t\t\t\t\t\t      Answer: ";
    cin >> test3;

    if (test3 == "COMEDY") 
	{
        cout << "\n\n\t\t\t\t\t\t\t\t\t\t   Correct!\n";
        correct++;
        cout << "\n\t\t\t\t\t\t\t\t\t   Press Enter to continue";
        cin.get();
        cin.get();
        system ("cls");
    }
    else 
	{
       	wrong++;
        cout << "\n\t\t\t\t\t\t\t\t\t\t  Incorrect!\n\n\t\t\t\t\t\t\t\t        The correct answer is COMEDY\n";
        cout << "\n\n\t\t\t\t\t\t\t\t\t   Press Enter to continue";
        cin.get();
        cin.get();
        system ("cls");
    }

    cout << "\n\t\t\t\t\t\t      ****************************************************************";
    cout << "\n\t\t\t\t\t\t\t\t\t\t  TEST III\n";
    cout << "\t\t\t\t\t\t\t\t\t       IDENTIFICATION:";
    cout << "\n\t\t\t\t\t\t       Identify what is asked by choosing the answers inside the box.\n";
    cout << "\t\t\t\t\t\t      ****************************************************************\n";

    
    cout << "\n\t\t\t\t\t\t\t    * * * * * * * * * * * * * * * * * * * * * * * * * *\n";
    cout << "\t\t\t\t\t\t\t    *\t\t\t\t                      *\n";
    cout << "\t\t\t\t\t\t\t    * -ACTION- -DRAMA- -HORROR- -COMEDY- -ADVENTURE-  *\n";
    cout << "\t\t\t\t\t\t\t    *\t\t\t\t                      *\n";
    cout << "\t\t\t\t\t\t\t    * * * * * * * * * * * * * * * * * * * * * * * * * *\n";
    
    cout << "\n\n\t\t\t\t\t\t\t\t       < SCORE = " << correct << " >\t  < WRONG = " << wrong << " >\n\n";

    cout << "\n\t\t\t\t\t\t      14. Narratives with emotional, conflict-driven plots, \n\t\t\t\t\t\t      focusing on character development.\n\n\t\t\t\t\t\t      Answer: ";
    cin >> test3;

    if (test3 == "DRAMA") 
	{
        cout << "\n\n\t\t\t\t\t\t\t\t\t\t   Correct!\n";
        correct++;
        cout << "\n\t\t\t\t\t\t\t\t\t   Press Enter to continue";
        cin.get();
        cin.get();
        system ("cls");
    }
    else 
	{
       	wrong++;
        cout << "\n\t\t\t\t\t\t\t\t\t\t  Incorrect!\n\n\t\t\t\t\t\t\t\t         The correct answer is DRAMA\n";
        cout << "\n\n\t\t\t\t\t\t\t\t\t   Press Enter to continue";
        cin.get();
        cin.get();
        system ("cls");
    }

    cout << "\n\t\t\t\t\t\t      ****************************************************************";
    cout << "\n\t\t\t\t\t\t\t\t\t\t  TEST III\n";
    cout << "\t\t\t\t\t\t\t\t\t       IDENTIFICATION:";
    cout << "\n\t\t\t\t\t\t       Identify what is asked by choosing the answers inside the box.\n";
    cout << "\t\t\t\t\t\t      ****************************************************************\n";


    cout << "\n\t\t\t\t\t\t\t    * * * * * * * * * * * * * * * * * * * * * * * * * *\n";
    cout << "\t\t\t\t\t\t\t    *\t\t\t\t                      *\n";
    cout << "\t\t\t\t\t\t\t    * -ACTION- -DRAMA- -HORROR- -COMEDY- -ADVENTURE-  *\n";
    cout << "\t\t\t\t\t\t\t    *\t\t\t\t                      *\n";
    cout << "\t\t\t\t\t\t\t    * * * * * * * * * * * * * * * * * * * * * * * * * *\n";
    
    cout << "\n\n\t\t\t\t\t\t\t\t       < SCORE = " << correct << " >\t  < WRONG = " << wrong << " >\n\n";

    cout << "\n\t\t\t\t\t\t      15. Designed to frighten and unsettle, these films often involve \n\t\t\t\t\t\t      supernatural elements or psychological thrills.\n\n\t\t\t\t\t\t      Answer: ";
    cin >> test3;

    if (test3 == "HORROR") 
	{
        cout << "\n\n\t\t\t\t\t\t\t\t\t\t   Correct!\n";
        correct++;
        cout << "\n\t\t\t\t\t\t\t\t\t   Press Enter to continue";
        cin.get();
        cin.get();
        system("cls");
    }
    else 
	{
       	wrong++;
        cout << "\n\t\t\t\t\t\t\t\t\t\t  Incorrect!\n\n\t\t\t\t\t\t\t\t         The correct answer is HORROR\n";
        cout << "\n\n\t\t\t\t\t\t\t\t\t   Press Enter to continue";
        cin.get();
        cin.get();
        system("cls");
    }

}

void playerAdmin()
{
	string questions1, questions2, questions3, questions4, questions5, answers1, answers2, answers3, answers4, answers5, allanswer;
	char a;
	string user, pass, test3, last, ans, choice, choice2;
	int n, i, j;
	int correct = 0;
	int wrong = 0;

    system("cls");

    cout << "\n\t\t\t\t\t\t\t\t\t      ===============";
    cout << "\n\t\t\t\t\t\t\t\t\t       ADD QUESTIONS";
    cout << "\n\t\t\t\t\t\t\t\t\t      ===============\n";
    cout << "\n\t\t\t\t\t\t\t\t      How many questions would you like to Add?\n\n\t\t\t\t\t\t\t\t      [A] 3\n\t\t\t\t\t\t\t\t      [B] 5\n\n\t\t\t\t\t\t\t\t      Enter your choice: ";
    cin >> choice;
    system("cls");
            
    if(choice == "A" || choice == "a")
    {
        cout << "\n\t\t\t\t\t\t\t\t\t      ===============";
        cout << "\n\t\t\t\t\t\t\t\t\t       ADD QUESTIONS";
        cout << "\n\t\t\t\t\t\t\t\t\t      ===============\n";
        cout << "\n\t\t\t\t\t\t\t\t      1. ";
        cin.ignore();
        getline(cin,questions1);
        
        cout << "\n\t\t\t\t\t\t\t\t      Answer: ";
        cin >> answers1;
        
        cout << "\n\t\t\t\t\t\t\t\t      2. ";
        cin.ignore();
        getline(cin,questions2);
        
        cout << "\n\t\t\t\t\t\t\t\t      Answer: ";
        cin >> answers2;
        
        cout << "\n\t\t\t\t\t\t\t\t      3. ";
        cin.ignore();
        getline(cin,questions3);
        
        cout << "\n\t\t\t\t\t\t\t\t      Answer: ";
        cin >> answers3;
        
        cout << "\n\n\t\t\t\t\t\t\t\t\t  Enter to start the game";
        
        cin.get();
        cin.get();
        
        system("cls");

        welcome();

        cout << "\n\t\t\t\t\t\t\t\t\t    * * * * * * * * * * *";
        cout << "\n\t\t\t\t\t\t\t\t\t    * CHOOSE AN OPTION: *";
        cout << "\n\t\t\t\t\t\t\t\t\t    * * * * * * * * * * *";
        cout << "\n\n\t\t\t\t\t\t\t\t\t    [A] PLAYER\n\t\t\t\t\t\t\t\t\t    [B] ADMIN\n\n\t\t\t\t\t\t\t\t\t    Enter your choice: ";
        cin >> choice2;

        system("cls");

        if (choice2 == "A" || choice2 == "a")
        {
            cout << "\n\t\t\t\t\t\t\t\t\t    *********************";
            cout << "\n\t\t\t\t\t\t\t\t\t\t    TEST I\n";
            cout << "\t\t\t\t\t\t\t\t\t       MULTIPLE CHOICE:";
            cout << "\n\t\t\t\t\t\t\t\t\t     PATTERN RECOGNITION\n";
            cout << "\t\t\t\t\t\t\t\t\t    *********************";
            cout << "\n\n\t\t\t\t\t\t\t\t       < SCORE = " << correct << " >\t  < WRONG = " << wrong << " >\n\n";
            cout << "\n\t\t\t\t\t\t      1. What is the next number in the series? 37, 34, 31, 28, ...\n\n\t\t\t\t\t\t      A. 25\t\tB. 26\t\tC. 22\t\tD. 29\n\n\t\t\t\t\t\t      Answer: ";
            cin >> a;
                    
            if (a == 'A' || a == 'a') 
            {
                cout << "\n\n\t\t\t\t\t\t\t\t\t\t   Correct!\n";
                correct++;
                cout << "\n\t\t\t\t\t\t\t\t\t   Press Enter to continue";
                cin.get();
                cin.get();
                system("cls");
            } 
            else 
            {
                wrong++;
                cout << "\n\n\t\t\t\t\t\t\t\t\t\t  Incorrect!\n\n\t\t\t\t\t\t\t\t\t   The correct answer is A";
                cout << "\n\n\t\t\t\t\t\t\t\t\t   Press Enter to continue";
                cin.get();
                cin.get();
                system("cls");
            }
            
            cout << "\n\t\t\t\t\t\t\t\t\t    *********************";
            cout << "\n\t\t\t\t\t\t\t\t\t\t    TEST I\n";
            cout << "\t\t\t\t\t\t\t\t\t       MULTIPLE CHOICE:";
            cout << "\n\t\t\t\t\t\t\t\t\t     PATTERN RECOGNITION\n";
            cout << "\t\t\t\t\t\t\t\t\t    *********************";
            cout << "\n\n\t\t\t\t\t\t\t\t       < SCORE = " << correct << " >\t  < WRONG = " << wrong << " >\n\n";
            cout << "\n\t\t\t\t\t\t      2. What comes next in the sequence? C, H, M, R, ...\n\n\t\t\t\t\t\t      A. W\t\tB. X\t\tC. Y\t\tD. Z\n\n\t\t\t\t\t\t      Answer: ";
            cin >> a;

            if (a == 'A' || a == 'a') 
            {
                cout << "\n\n\t\t\t\t\t\t\t\t\t\t   Correct!\n";
                correct++;
                cout << "\n\t\t\t\t\t\t\t\t\t   Press Enter to continue";
                cin.get();
                cin.get();
                system("cls");
            } 
            else 
            {
            wrong++;
                cout << "\n\n\t\t\t\t\t\t\t\t\t\t  Incorrect!\n\n\t\t\t\t\t\t\t\t\t   The correct answer is A";
                cout << "\n\n\t\t\t\t\t\t\t\t\t   Press Enter to continue";
                cin.get();
                cin.get();
                system("cls");
            }

            cout << "\n\t\t\t\t\t\t\t\t\t    *********************";
            cout << "\n\t\t\t\t\t\t\t\t\t\t    TEST I\n";
            cout << "\t\t\t\t\t\t\t\t\t       MULTIPLE CHOICE:";
            cout << "\n\t\t\t\t\t\t\t\t\t     PATTERN RECOGNITION\n";
            cout << "\t\t\t\t\t\t\t\t\t    *********************";
            cout << "\n\n\t\t\t\t\t\t\t\t       < SCORE = " << correct << " >\t  < WRONG = " << wrong << " >\n\n";
            cout << "\n\t\t\t\t\t\t      3. What comes next in the sequence? A, C, E, G, ...\n\n\t\t\t\t\t\t      A. I\t\tB. H\t\tC. K\t\tD. J\n\n\t\t\t\t\t\t      Answer: ";
            cin >> a;

            if (a == 'A' || a == 'a') 
            {
                cout << "\n\n\t\t\t\t\t\t\t\t\t\t   Correct!\n";
                correct++;
                cout << "\n\t\t\t\t\t\t\t\t\t   Press Enter to continue";
                cin.get();
                cin.get();
                system("cls");
            }
            else 
            {
                wrong++;
                cout << "\n\n\t\t\t\t\t\t\t\t\t\t  Incorrect!\n\n\t\t\t\t\t\t\t\t\t   The correct answer is A";
                cout << "\n\n\t\t\t\t\t\t\t\t\t   Press Enter to continue";
                cin.get();
                cin.get();
                system("cls");
            }

            cout << "\n\t\t\t\t\t\t\t\t\t    *********************";
            cout << "\n\t\t\t\t\t\t\t\t\t\t    TEST I\n";
            cout << "\t\t\t\t\t\t\t\t\t       MULTIPLE CHOICE:";
            cout << "\n\t\t\t\t\t\t\t\t\t     PATTERN RECOGNITION\n";
            cout << "\t\t\t\t\t\t\t\t\t    *********************";
            cout << "\n\n\t\t\t\t\t\t\t\t       < SCORE = " << correct << " >\t  < WRONG = " << wrong << " >\n\n";
            cout << "\n\t\t\t\t\t\t      4. What is the next number in the series? 0, 1, 1, 2, 3, 5, ...\n\n\t\t\t\t\t\t      A. 15\t\tB. 7\t\tC. 8\t\tD. 13\n\n\t\t\t\t\t\t      Answer: ";
            cin >> a;

            if (a == 'C' || a == 'c') 
            {
                cout << "\n\n\t\t\t\t\t\t\t\t\t\t   Correct!\n";
                correct++;
                cout << "\n\t\t\t\t\t\t\t\t\t   Press Enter to continue";
                cin.get();
                cin.get();
                system("cls");
            } 
            else 
            {
                wrong++;
                cout << "\n\n\t\t\t\t\t\t\t\t\t\t  Incorrect!\n\n\t\t\t\t\t\t\t\t\t   The correct answer is C";
                cout << "\n\n\t\t\t\t\t\t\t\t\t   Press Enter to continue";
                cin.get();
                cin.get();
                system("cls");
            }

            cout << "\n\t\t\t\t\t\t\t\t\t    *********************";
            cout << "\n\t\t\t\t\t\t\t\t\t\t    TEST I\n";
            cout << "\t\t\t\t\t\t\t\t\t       MULTIPLE CHOICE:";
            cout << "\n\t\t\t\t\t\t\t\t\t     PATTERN RECOGNITION\n";
            cout << "\t\t\t\t\t\t\t\t\t    *********************";
            cout << "\n\n\t\t\t\t\t\t\t\t       < SCORE = " << correct << " >\t  < WRONG = " << wrong << " >\n\n";
            cout << "\n\t\t\t\t\t\t      5. What is the next number in the series? 2, 6, 14, 30, ...\n\n\t\t\t\t\t\t      A. 62\t\tB. 54\t\tC. 66\t\tD. 58\n\n\t\t\t\t\t\t      Answer: ";
            cin >> a;

            if (a == 'A' || a == 'a') 
            {
                cout << "\n\n\t\t\t\t\t\t\t\t\t\t   Correct!\n";
                correct++;
                cout << "\n\t\t\t\t\t\t\t\t\t   Press Enter to continue";
                cin.get();
                cin.get();
                system("cls");
            } 
            else 
            {
                wrong++;
                cout << "\n\n\t\t\t\t\t\t\t\t\t\t  Incorrect!\n\n\t\t\t\t\t\t\t\t\t   The correct answer is A";
                cout << "\n\n\t\t\t\t\t\t\t\t\t   Press Enter to continue";
                cin.get();
                cin.get();
                system("cls");
            }

            cout << "\n\t\t\t\t\t\t\t\t\t    *********************";
            cout << "\n\t\t\t\t\t\t\t\t\t\t   TEST II\n";
            cout << "\t\t\t\t\t\t\t\t\t       IDENTIFICATION:";
            cout << "\n\t\t\t\t\t\t\t\t\t     PATTERN RECOGNITION\n";
            cout << "\t\t\t\t\t\t\t\t\t    *********************";
            cout << "\n\n\t\t\t\t\t\t\t\t       < SCORE = " << correct << " >\t  < WRONG = " << wrong << " >\n\n";
            cout << "\n\t\t\t\t\t\t      6. What comes next in the sequence? 2, 4, 6, 8, __?\n\n\t\t\t\t\t\t      Answer: ";
            cin >> n;

            if (n == 10) 
            {
                cout << "\n\n\t\t\t\t\t\t\t\t\t\t   Correct!\n";
                correct++;
                cout << "\n\t\t\t\t\t\t\t\t\t   Press Enter to continue";
                cin.get();
                cin.get();
                system("cls");
            } 
            else 
            {
                wrong++;
                cout << "\n\t\t\t\t\t\t\t\t\t\t  Incorrect!\n\n\t\t\t\t\t\t\t\t\t  The correct answer is 10";
                cout << "\n\n\t\t\t\t\t\t\t\t\t   Press Enter to continue";
                cin.get();
                cin.get();
                system("cls");
            }

            cout << "\n\t\t\t\t\t\t\t\t\t    *********************";
            cout << "\n\t\t\t\t\t\t\t\t\t\t   TEST II\n";
            cout << "\t\t\t\t\t\t\t\t\t       IDENTIFICATION:";
            cout << "\n\t\t\t\t\t\t\t\t\t     PATTERN RECOGNITION\n";
            cout << "\t\t\t\t\t\t\t\t\t    *********************";
            cout << "\n\n\t\t\t\t\t\t\t\t       < SCORE = " << correct << " >\t  < WRONG = " << wrong << " >\n\n";
            cout << "\n\t\t\t\t\t\t      7. Find the missing number: 10, 20, 30, __, 50.\n\n\t\t\t\t\t\t      Answer: ";
            cin >> n;

            if (n == 40) 
            {
                cout << "\n\n\t\t\t\t\t\t\t\t\t\t   Correct!\n";
                correct++;
                cout << "\n\t\t\t\t\t\t\t\t\t   Press Enter to continue";
                cin.get();
                cin.get();
                system("cls");
            } 
            else 
            {
                wrong++;
                cout << "\n\t\t\t\t\t\t\t\t\t\t  Incorrect!\n\n\t\t\t\t\t\t\t\t\t  The correct answer is 40";
                cout << "\n\n\t\t\t\t\t\t\t\t\t   Press Enter to continue";
                cin.get();
                cin.get();
                system("cls");
            }

            cout << "\n\t\t\t\t\t\t\t\t\t    *********************";
            cout << "\n\t\t\t\t\t\t\t\t\t\t   TEST II\n";
            cout << "\t\t\t\t\t\t\t\t\t       IDENTIFICATION:";
            cout << "\n\t\t\t\t\t\t\t\t\t     PATTERN RECOGNITION\n";
            cout << "\t\t\t\t\t\t\t\t\t    *********************";

            cout << "\n\n\t\t\t\t\t\t\t\t       < SCORE = " << correct << " >\t  < WRONG = " << wrong << " >\n\n";
            cout << "\n\t\t\t\t\t\t      8. Which number does not belong? 3, 5, 7, 9, 11, 14.\n\n\t\t\t\t\t\t      Answer: ";
            cin >> n;

            if (n == 14) 
            {
                cout << "\n\n\t\t\t\t\t\t\t\t\t\t   Correct!\n";
                correct++;
                cout << "\n\t\t\t\t\t\t\t\t\t   Press Enter to continue";
                cin.get();
                cin.get();
                system("cls");
            } 
            else 
            {
                wrong++;
                cout << "\n\t\t\t\t\t\t\t\t\t\t  Incorrect!\n\n\t\t\t\t\t\t\t\t\t  The correct answer is 14";
                cout << "\n\n\t\t\t\t\t\t\t\t\t   Press Enter to continue";
                cin.get();
                cin.get();
                system("cls");
            }
            
            cout << "\n\t\t\t\t\t\t\t\t\t    *********************";
            cout << "\n\t\t\t\t\t\t\t\t\t\t   TEST II\n";
            cout << "\t\t\t\t\t\t\t\t\t       IDENTIFICATION:";
            cout << "\n\t\t\t\t\t\t\t\t\t     PATTERN RECOGNITION\n";
            cout << "\t\t\t\t\t\t\t\t\t    *********************";
            cout << "\n\n\t\t\t\t\t\t\t\t       < SCORE = " << correct << " >\t  < WRONG = " << wrong << " >\n\n";
            cout << "\n\t\t\t\t\t\t      9. What is the next letter? J, F, M, A, M, __?\n\n\t\t\t\t\t\t      Answer: ";
            cin >> a;

            if (a == 'J' || a == 'j') 
            {
                cout << "\n\n\t\t\t\t\t\t\t\t\t\t   Correct!\n";
                correct++;
                cout << "\n\t\t\t\t\t\t\t\t\t   Press Enter to continue";
                cin.get();
                cin.get();
                system("cls");
            } 
            else 
            {
                wrong++;
                cout << "\n\t\t\t\t\t\t\t\t\t\t  Incorrect!\n\n\t\t\t\t\t\t\t\t\t   The correct answer is J";
                cout << "\n\n\t\t\t\t\t\t\t\t\t   Press Enter to continue";
                cin.get();
                cin.get();
                system("cls");
            }
            
            cout << "\n\t\t\t\t\t\t\t\t\t    *********************";
            cout << "\n\t\t\t\t\t\t\t\t\t\t   TEST II\n";
            cout << "\t\t\t\t\t\t\t\t\t       IDENTIFICATION:";
            cout << "\n\t\t\t\t\t\t\t\t\t     PATTERN RECOGNITION\n";
            cout << "\t\t\t\t\t\t\t\t\t    *********************";
            cout << "\n\n\t\t\t\t\t\t\t\t       < SCORE = " << correct << " >\t  < WRONG = " << wrong << " >\n\n";
            cout << "\n\t\t\t\t\t\t      10. Identify the pattern: A, C, E, G, __?\n\n\t\t\t\t\t\t      Answer: ";
            cin >> a;

            if (a == 'I') {
                cout << "\n\n\t\t\t\t\t\t\t\t\t\t   Correct!\n";
                correct++;
                cout << "\n\t\t\t\t\t\t\t\t\t   Press Enter to continue";
                cin.get();
                cin.get();
                system("cls");
            } else {
            wrong++;
                cout << "\n\t\t\t\t\t\t\t\t\t\t  Incorrect!\n\n\t\t\t\t\t\t\t\t\t   The correct answer is I";
                cout << "\n\n\t\t\t\t\t\t\t\t\t   Press Enter to continue";
                cin.get();
                cin.get();
                system("cls");
            }

            cout << "\n\t\t\t\t\t\t      ****************************************************************";
            cout << "\n\t\t\t\t\t\t\t\t\t\t  TEST III\n";
            cout << "\t\t\t\t\t\t\t\t\t       IDENTIFICATION:";
            cout << "\n\t\t\t\t\t\t       Identify what is asked by choosing the answers inside the box.\n";
            cout << "\t\t\t\t\t\t      ****************************************************************\n";

            cout << "\n\t\t\t\t\t\t\t    * * * * * * * * * * * * * * * * * * * * * * * * * *\n";
            cout << "\t\t\t\t\t\t\t    *\t\t\t\t                      *\n";
            cout << "\t\t\t\t\t\t\t    * -ACTION- -DRAMA- -HORROR- -COMEDY- -ADVENTURE-  *\n";
            cout << "\t\t\t\t\t\t\t    *\t\t\t\t                      *\n";
            cout << "\t\t\t\t\t\t\t    * * * * * * * * * * * * * * * * * * * * * * * * * *\n";
            
            cout << "\n\n\t\t\t\t\t\t\t\t       < SCORE = " << correct << " >\t  < WRONG = " << wrong << " >\n\n";
            
            cout << "\n\t\t\t\t\t\t      11. Films with high stakes and continuous motion, including \n\t\t\t\t\t\t      fight scenes, stunts, and chases.\n\n\t\t\t\t\t\t      Answer: ";
            cin >> test3;

            if (test3 == "ACTION") 
            {
                cout << "\n\n\t\t\t\t\t\t\t\t\t\t   Correct!\n";
                correct++;
                cout << "\n\t\t\t\t\t\t\t\t\t   Press Enter to continue";
                cin.get();
                cin.get();
                system ("cls");
            } 
            else 
            {
                wrong++;
                cout << "\n\t\t\t\t\t\t\t\t\t\t  Incorrect!\n\n\t\t\t\t\t\t\t\t\t The correct answer is ACTION";
                cout << "\n\n\t\t\t\t\t\t\t\t\t   Press Enter to continue";
                cin.get();
                cin.get();
                system ("cls");
            }

            cout << "\n\t\t\t\t\t\t      ****************************************************************";
            cout << "\n\t\t\t\t\t\t\t\t\t\t  TEST III\n";
            cout << "\t\t\t\t\t\t\t\t\t       IDENTIFICATION:";
            cout << "\n\t\t\t\t\t\t       Identify what is asked by choosing the answers inside the box.\n";
            cout << "\t\t\t\t\t\t      ****************************************************************\n";


            cout << "\n\t\t\t\t\t\t\t    * * * * * * * * * * * * * * * * * * * * * * * * * *\n";
            cout << "\t\t\t\t\t\t\t    *\t\t\t\t                      *\n";
            cout << "\t\t\t\t\t\t\t    * -ACTION- -DRAMA- -HORROR- -COMEDY- -ADVENTURE-  *\n";
            cout << "\t\t\t\t\t\t\t    *\t\t\t\t                      *\n";
            cout << "\t\t\t\t\t\t\t    * * * * * * * * * * * * * * * * * * * * * * * * * *\n";
            
            cout << "\n\n\t\t\t\t\t\t\t\t       < SCORE = " << correct << " >\t  < WRONG = " << wrong << " >\n\n";

            cout << "\n\t\t\t\t\t\t      12. Movies featuring epic journeys and exploration, often in \n\t\t\t\t\t\t      exotic locations.\n\n\t\t\t\t\t\t      Answer: ";
            cin >> test3;

            if (test3 == "ADVENTURE") 
            {
                cout << "\n\n\t\t\t\t\t\t\t\t\t\t   Correct!\n";
                correct++;
                cout << "\n\t\t\t\t\t\t\t\t\t   Press Enter to continue";
                cin.get();
                cin.get();
                system ("cls");
            }
            else 
            {
                wrong++;
                cout << "\n\t\t\t\t\t\t\t\t\t\t  Incorrect!\n\n\t\t\t\t\t\t\t\t        The correct answer is ADVENTURE";
                cout << "\n\n\t\t\t\t\t\t\t\t\t   Press Enter to continue";
                cin.get();
                cin.get();
                system ("cls");
            }

            cout << "\n\t\t\t\t\t\t      ****************************************************************";
            cout << "\n\t\t\t\t\t\t\t\t\t\t  TEST III\n";
            cout << "\t\t\t\t\t\t\t\t\t       IDENTIFICATION:";
            cout << "\n\t\t\t\t\t\t       Identify what is asked by choosing the answers inside the box.\n";
            cout << "\t\t\t\t\t\t      ****************************************************************\n";


            cout << "\n\t\t\t\t\t\t\t    * * * * * * * * * * * * * * * * * * * * * * * * * *\n";
            cout << "\t\t\t\t\t\t\t    *\t\t\t\t                      *\n";
            cout << "\t\t\t\t\t\t\t    * -ACTION- -DRAMA- -HORROR- -COMEDY- -ADVENTURE-  *\n";
            cout << "\t\t\t\t\t\t\t    *\t\t\t\t                      *\n";
            cout << "\t\t\t\t\t\t\t    * * * * * * * * * * * * * * * * * * * * * * * * * *\n";
            
            cout << "\n\n\t\t\t\t\t\t\t\t       < SCORE = " << correct << " >\t  < WRONG = " << wrong << " >\n\n";

            cout << "\n\t\t\t\t\t\t      13. Films designed to elicit laughter from the audience through \n\t\t\t\t\t\t      humor and amusing situations.\n\n\t\t\t\t\t\t      Answer: ";
            cin >> test3;

            if (test3 == "COMEDY") 
            {
                cout << "\n\n\t\t\t\t\t\t\t\t\t\t   Correct!\n";
                correct++;
                cout << "\n\t\t\t\t\t\t\t\t\t   Press Enter to continue";
                cin.get();
                cin.get();
                system ("cls");
            }
            else 
            {
                wrong++;
                cout << "\n\t\t\t\t\t\t\t\t\t\t  Incorrect!\n\n\t\t\t\t\t\t\t\t        The correct answer is COMEDY\n";
                cout << "\n\n\t\t\t\t\t\t\t\t\t   Press Enter to continue";
                cin.get();
                cin.get();
                system ("cls");
            }

            cout << "\n\t\t\t\t\t\t      ****************************************************************";
            cout << "\n\t\t\t\t\t\t\t\t\t\t  TEST III\n";
            cout << "\t\t\t\t\t\t\t\t\t       IDENTIFICATION:";
            cout << "\n\t\t\t\t\t\t       Identify what is asked by choosing the answers inside the box.\n";
            cout << "\t\t\t\t\t\t      ****************************************************************\n";

            
            cout << "\n\t\t\t\t\t\t\t    * * * * * * * * * * * * * * * * * * * * * * * * * *\n";
            cout << "\t\t\t\t\t\t\t    *\t\t\t\t                      *\n";
            cout << "\t\t\t\t\t\t\t    * -ACTION- -DRAMA- -HORROR- -COMEDY- -ADVENTURE-  *\n";
            cout << "\t\t\t\t\t\t\t    *\t\t\t\t                      *\n";
            cout << "\t\t\t\t\t\t\t    * * * * * * * * * * * * * * * * * * * * * * * * * *\n";
            
            cout << "\n\n\t\t\t\t\t\t\t\t       < SCORE = " << correct << " >\t  < WRONG = " << wrong << " >\n\n";

            cout << "\n\t\t\t\t\t\t      14. Narratives with emotional, conflict-driven plots, \n\t\t\t\t\t\t      focusing on character development.\n\n\t\t\t\t\t\t      Answer: ";
            cin >> test3;

            if (test3 == "DRAMA") 
            {
                cout << "\n\n\t\t\t\t\t\t\t\t\t\t   Correct!\n";
                correct++;
                cout << "\n\t\t\t\t\t\t\t\t\t   Press Enter to continue";
                cin.get();
                cin.get();
                system ("cls");
            }
            else 
            {
                wrong++;
                cout << "\n\t\t\t\t\t\t\t\t\t\t  Incorrect!\n\n\t\t\t\t\t\t\t\t         The correct answer is DRAMA\n";
                cout << "\n\n\t\t\t\t\t\t\t\t\t   Press Enter to continue";
                cin.get();
                cin.get();
                system ("cls");
            }

            cout << "\n\t\t\t\t\t\t      ****************************************************************";
            cout << "\n\t\t\t\t\t\t\t\t\t\t  TEST III\n";
            cout << "\t\t\t\t\t\t\t\t\t       IDENTIFICATION:";
            cout << "\n\t\t\t\t\t\t       Identify what is asked by choosing the answers inside the box.\n";
            cout << "\t\t\t\t\t\t      ****************************************************************\n";


            cout << "\n\t\t\t\t\t\t\t    * * * * * * * * * * * * * * * * * * * * * * * * * *\n";
            cout << "\t\t\t\t\t\t\t    *\t\t\t\t                      *\n";
            cout << "\t\t\t\t\t\t\t    * -ACTION- -DRAMA- -HORROR- -COMEDY- -ADVENTURE-  *\n";
            cout << "\t\t\t\t\t\t\t    *\t\t\t\t                      *\n";
            cout << "\t\t\t\t\t\t\t    * * * * * * * * * * * * * * * * * * * * * * * * * *\n";
            
            cout << "\n\n\t\t\t\t\t\t\t\t       < SCORE = " << correct << " >\t  < WRONG = " << wrong << " >\n\n";

            cout << "\n\t\t\t\t\t\t      15. Designed to frighten and unsettle, these films often involve \n\t\t\t\t\t\t      supernatural elements or psychological thrills.\n\n\t\t\t\t\t\t      Answer: ";
            cin >> test3;

            if (test3 == "HORROR") 
            {
                cout << "\n\n\t\t\t\t\t\t\t\t\t\t   Correct!\n";
                correct++;
                cout << "\n\t\t\t\t\t\t\t\t\t   Press Enter to continue";
                cin.get();
                cin.get();
                system("cls");
            }
            else 
            {
                wrong++;
                cout << "\n\t\t\t\t\t\t\t\t\t\t  Incorrect!\n\n\t\t\t\t\t\t\t\t         The correct answer is HORROR\n";
                cout << "\n\n\t\t\t\t\t\t\t\t\t   Press Enter to continue";
                cin.get();
                cin.get();
                system("cls");
            }
            
            system("cls");
            
            cout << "\n\t\t\t\t\t\t\t\t\t    *******************";
            cout << "\n\t\t\t\t\t\t\t\t\t\t  TEST IV\n";
            cout << "\t\t\t\t\t\t\t\t\t      ADDED QUESTIONS:";
            cout << "\n\t\t\t\t\t\t\t\t\t    *******************";
            cout << "\n\n\t\t\t\t\t\t\t\t       < SCORE = " << correct << " >\t  < WRONG = " << wrong << " >\n\n";
            cout << "\n\t\t\t\t\t\t      16. " << questions1 << "\n\n\t\t\t\t\t\t      Answer: ";
            cin >> allanswer;
            
            
            if (allanswer == answers1) 
            {
                cout << "\n\n\t\t\t\t\t\t\t\t\t\t   Correct!\n";
                correct++;
                cout << "\n\t\t\t\t\t\t\t\t\t   Press Enter to continue";
                cin.get();
                cin.get();
            }
            else 
            {
                wrong++;
                cout << "\n\n\t\t\t\t\t\t\t\t\t\t  Incorrect!\n\n\t\t\t\t\t\t\t\t\t   The correct answer is "<<answers1;
                cout << "\n\n\t\t\t\t\t\t\t\t\t   Press Enter to continue";
                cin.get();
                cin.get();
            }
            
            system("cls");
                
            cout << "\n\t\t\t\t\t\t\t\t\t    *******************";
            cout << "\n\t\t\t\t\t\t\t\t\t\t  TEST IV\n";
            cout << "\t\t\t\t\t\t\t\t\t      ADDED QUESTIONS:";
            cout << "\n\t\t\t\t\t\t\t\t\t    *******************";
            cout << "\n\n\t\t\t\t\t\t\t\t       < SCORE = " << correct << " >\t  < WRONG = " << wrong << " >\n\n";
            cout << "\n\t\t\t\t\t\t      17. " << questions2 << "\n\n\t\t\t\t\t\t      Answer: ";
            cin >> allanswer;
                
                
            if (allanswer == answers2) 
            {
                cout << "\n\n\t\t\t\t\t\t\t\t\t\t   Correct!\n";
                correct++;
                cout << "\n\t\t\t\t\t\t\t\t\t   Press Enter to continue";
                cin.get();
                cin.get();
            }
            else 
            {
                wrong++;
                cout << "\n\n\t\t\t\t\t\t\t\t\t\t  Incorrect!\n\n\t\t\t\t\t\t\t\t\t   The correct answer is " << answers2;
                cout << "\n\n\t\t\t\t\t\t\t\t\t   Press Enter to continue";
                cin.get();
                cin.get();
            }
            
            system("cls");
                
            cout << "\n\t\t\t\t\t\t\t\t\t    *******************";
            cout << "\n\t\t\t\t\t\t\t\t\t\t  TEST IV\n";
            cout << "\t\t\t\t\t\t\t\t\t      ADDED QUESTIONS:";
            cout << "\n\t\t\t\t\t\t\t\t\t    *******************";
            cout << "\n\n\t\t\t\t\t\t\t\t       < SCORE = " << correct << " >\t  < WRONG = " << wrong << " >\n\n";
            cout << "\n\t\t\t\t\t\t      18. " << questions3 << "\n\n\t\t\t\t\t\t      Answer: ";
            cin >> allanswer;
                
                
            if (allanswer == answers3) 
            {
                cout << "\n\n\t\t\t\t\t\t\t\t\t\t   Correct!\n";
                correct++;
                cout << "\n\t\t\t\t\t\t\t\t\t   Press Enter to continue";
                cin.get();
                cin.get();
            }
            else 
            {
                wrong++;
                cout << "\n\n\t\t\t\t\t\t\t\t\t\t  Incorrect!\n\n\t\t\t\t\t\t\t\t\t   The correct answer is "<<answers3;
                cout << "\n\n\t\t\t\t\t\t\t\t\t   Press Enter to continue";
                cin.get();
                cin.get();
            }  
        }
        else
        {
            playerAdmin();
        }
        system("cls");
    }
    
    if(choice == "B" || choice == "b")
    {
        cout << "\n\t\t\t\t\t\t\t\t\t      ===============";
        cout << "\n\t\t\t\t\t\t\t\t\t       ADD QUESTIONS";
        cout << "\n\t\t\t\t\t\t\t\t\t      ===============\n";
        cout << "\n\t\t\t\t\t\t      1. ";
        cin.ignore();
        getline(cin,questions1);
        
        cout << "\n\t\t\t\t\t\t      Answer: ";
        cin >> answers1;
        
        cout << "\n\t\t\t\t\t\t      2. ";
        cin.ignore();
        getline(cin,questions2);
        
        cout << "\n\t\t\t\t\t\t      Answer: ";
        cin >> answers2;
        
        cout << "\n\t\t\t\t\t\t      3. ";
        cin.ignore();
        getline(cin,questions3);
        
        cout << "\n\t\t\t\t\t\t      Answer: ";
        cin >> answers3;
        
        
        cout << "\n\t\t\t\t\t\t      4. ";
        cin.ignore();
        getline(cin,questions4);
        
        cout << "\n\t\t\t\t\t\t      Answer: ";
        cin >> answers4;
        
        cout << "\n\t\t\t\t\t\t      5. ";
        cin.ignore();
        getline(cin,questions5);
        
        cout << "\n\t\t\t\t\t\t      Answer: ";
        cin >> answers5;
        
        cout << "\n\n\t\t\t\t\t\t\t\t\t  Enter to start the game";
        
        cin.get();
        cin.get();
        
        system("cls");

        welcome();

        cout << "\n\t\t\t\t\t\t\t\t\t    * * * * * * * * * * *";
        cout << "\n\t\t\t\t\t\t\t\t\t    * CHOOSE AN OPTION: *";
        cout << "\n\t\t\t\t\t\t\t\t\t    * * * * * * * * * * *";
        cout << "\n\n\t\t\t\t\t\t\t\t\t    [A] PLAYER\n\t\t\t\t\t\t\t\t\t    [B] ADMIN\n\n\t\t\t\t\t\t\t\t\t    Enter your choice: ";
        cin >> choice2;

        system("cls");

        if (choice2 == "A" || choice2 == "a")
        {
            cout << "\n\t\t\t\t\t\t\t\t\t    *********************";
            cout << "\n\t\t\t\t\t\t\t\t\t\t    TEST I\n";
            cout << "\t\t\t\t\t\t\t\t\t       MULTIPLE CHOICE:";
            cout << "\n\t\t\t\t\t\t\t\t\t     PATTERN RECOGNITION\n";
            cout << "\t\t\t\t\t\t\t\t\t    *********************";
            cout << "\n\n\t\t\t\t\t\t\t\t       < SCORE = " << correct << " >\t  < WRONG = " << wrong << " >\n\n";
            cout << "\n\t\t\t\t\t\t      1. What is the next number in the series? 37, 34, 31, 28, ...\n\n\t\t\t\t\t\t      A. 25\t\tB. 26\t\tC. 22\t\tD. 29\n\n\t\t\t\t\t\t      Answer: ";
            cin >> a;
                    
            if (a == 'A' || a == 'a') 
            {
                cout << "\n\n\t\t\t\t\t\t\t\t\t\t   Correct!\n";
                correct++;
                cout << "\n\t\t\t\t\t\t\t\t\t   Press Enter to continue";
                cin.get();
                cin.get();
                system("cls");
            } 
            else 
            {
                wrong++;
                cout << "\n\n\t\t\t\t\t\t\t\t\t\t  Incorrect!\n\n\t\t\t\t\t\t\t\t\t   The correct answer is A";
                cout << "\n\n\t\t\t\t\t\t\t\t\t   Press Enter to continue";
                cin.get();
                cin.get();
                system("cls");
            }
            
            cout << "\n\t\t\t\t\t\t\t\t\t    *********************";
            cout << "\n\t\t\t\t\t\t\t\t\t\t    TEST I\n";
            cout << "\t\t\t\t\t\t\t\t\t       MULTIPLE CHOICE:";
            cout << "\n\t\t\t\t\t\t\t\t\t     PATTERN RECOGNITION\n";
            cout << "\t\t\t\t\t\t\t\t\t    *********************";
            cout << "\n\n\t\t\t\t\t\t\t\t       < SCORE = " << correct << " >\t  < WRONG = " << wrong << " >\n\n";
            cout << "\n\t\t\t\t\t\t      2. What comes next in the sequence? C, H, M, R, ...\n\n\t\t\t\t\t\t      A. W\t\tB. X\t\tC. Y\t\tD. Z\n\n\t\t\t\t\t\t      Answer: ";
            cin >> a;
            
            if (a == 'A' || a == 'a') 
            {
                cout << "\n\n\t\t\t\t\t\t\t\t\t\t   Correct!\n";
                correct++;
                cout << "\n\t\t\t\t\t\t\t\t\t   Press Enter to continue";
                cin.get();
                cin.get();
                system("cls");
            } 
            else 
            {
            wrong++;
                cout << "\n\n\t\t\t\t\t\t\t\t\t\t  Incorrect!\n\n\t\t\t\t\t\t\t\t\t   The correct answer is A";
                cout << "\n\n\t\t\t\t\t\t\t\t\t   Press Enter to continue";
                cin.get();
                cin.get();
                system("cls");
            }
            
            cout << "\n\t\t\t\t\t\t\t\t\t    *********************";
            cout << "\n\t\t\t\t\t\t\t\t\t\t    TEST I\n";
            cout << "\t\t\t\t\t\t\t\t\t       MULTIPLE CHOICE:";
            cout << "\n\t\t\t\t\t\t\t\t\t     PATTERN RECOGNITION\n";
            cout << "\t\t\t\t\t\t\t\t\t    *********************";
            cout << "\n\n\t\t\t\t\t\t\t\t       < SCORE = " << correct << " >\t  < WRONG = " << wrong << " >\n\n";
            cout << "\n\t\t\t\t\t\t      3. What comes next in the sequence? A, C, E, G, ...\n\n\t\t\t\t\t\t      A. I\t\tB. H\t\tC. K\t\tD. J\n\n\t\t\t\t\t\t      Answer: ";
            cin >> a;
            
            if (a == 'A' || a == 'a') 
            {
                cout << "\n\n\t\t\t\t\t\t\t\t\t\t   Correct!\n";
                correct++;
                cout << "\n\t\t\t\t\t\t\t\t\t   Press Enter to continue";
                cin.get();
                cin.get();
                system("cls");
            }
            else 
            {
                wrong++;
                cout << "\n\n\t\t\t\t\t\t\t\t\t\t  Incorrect!\n\n\t\t\t\t\t\t\t\t\t   The correct answer is A";
                cout << "\n\n\t\t\t\t\t\t\t\t\t   Press Enter to continue";
                cin.get();
                cin.get();
                system("cls");
            }
            
            cout << "\n\t\t\t\t\t\t\t\t\t    *********************";
            cout << "\n\t\t\t\t\t\t\t\t\t\t    TEST I\n";
            cout << "\t\t\t\t\t\t\t\t\t       MULTIPLE CHOICE:";
            cout << "\n\t\t\t\t\t\t\t\t\t     PATTERN RECOGNITION\n";
            cout << "\t\t\t\t\t\t\t\t\t    *********************";
            cout << "\n\n\t\t\t\t\t\t\t\t       < SCORE = " << correct << " >\t  < WRONG = " << wrong << " >\n\n";
            cout << "\n\t\t\t\t\t\t      4. What is the next number in the series? 0, 1, 1, 2, 3, 5, ...\n\n\t\t\t\t\t\t      A. 15\t\tB. 7\t\tC. 8\t\tD. 13\n\n\t\t\t\t\t\t      Answer: ";
            cin >> a;
            
            if (a == 'C' || a == 'c') 
            {
                cout << "\n\n\t\t\t\t\t\t\t\t\t\t   Correct!\n";
                correct++;
                cout << "\n\t\t\t\t\t\t\t\t\t   Press Enter to continue";
                cin.get();
                cin.get();
                system("cls");
            } 
            else 
            {
                wrong++;
                cout << "\n\n\t\t\t\t\t\t\t\t\t\t  Incorrect!\n\n\t\t\t\t\t\t\t\t\t   The correct answer is C";
                cout << "\n\n\t\t\t\t\t\t\t\t\t   Press Enter to continue";
                cin.get();
                cin.get();
                system("cls");
            }
            
            cout << "\n\t\t\t\t\t\t\t\t\t    *********************";
            cout << "\n\t\t\t\t\t\t\t\t\t\t    TEST I\n";
            cout << "\t\t\t\t\t\t\t\t\t       MULTIPLE CHOICE:";
            cout << "\n\t\t\t\t\t\t\t\t\t     PATTERN RECOGNITION\n";
            cout << "\t\t\t\t\t\t\t\t\t    *********************";
            cout << "\n\n\t\t\t\t\t\t\t\t       < SCORE = " << correct << " >\t  < WRONG = " << wrong << " >\n\n";
            cout << "\n\t\t\t\t\t\t      5. What is the next number in the series? 2, 6, 14, 30, ...\n\n\t\t\t\t\t\t      A. 62\t\tB. 54\t\tC. 66\t\tD. 58\n\n\t\t\t\t\t\t      Answer: ";
            cin >> a;
            
            if (a == 'A' || a == 'a') 
            {
                cout << "\n\n\t\t\t\t\t\t\t\t\t\t   Correct!\n";
                correct++;
                cout << "\n\t\t\t\t\t\t\t\t\t   Press Enter to continue";
                cin.get();
                cin.get();
                system("cls");
            } 
            else 
            {
                wrong++;
                cout << "\n\n\t\t\t\t\t\t\t\t\t\t  Incorrect!\n\n\t\t\t\t\t\t\t\t\t   The correct answer is A";
                cout << "\n\n\t\t\t\t\t\t\t\t\t   Press Enter to continue";
                cin.get();
                cin.get();
                system("cls");
            }
            
            cout << "\n\t\t\t\t\t\t\t\t\t    *********************";
            cout << "\n\t\t\t\t\t\t\t\t\t\t   TEST II\n";
            cout << "\t\t\t\t\t\t\t\t\t       IDENTIFICATION:";
            cout << "\n\t\t\t\t\t\t\t\t\t     PATTERN RECOGNITION\n";
            cout << "\t\t\t\t\t\t\t\t\t    *********************";
            cout << "\n\n\t\t\t\t\t\t\t\t       < SCORE = " << correct << " >\t  < WRONG = " << wrong << " >\n\n";
            cout << "\n\t\t\t\t\t\t      6. What comes next in the sequence? 2, 4, 6, 8, __?\n\n\t\t\t\t\t\t      Answer: ";
            cin >> n;
            
            if (n == 10) 
            {
                cout << "\n\n\t\t\t\t\t\t\t\t\t\t   Correct!\n";
                correct++;
                cout << "\n\t\t\t\t\t\t\t\t\t   Press Enter to continue";
                cin.get();
                cin.get();
                system("cls");
            } 
            else 
            {
                wrong++;
                cout << "\n\t\t\t\t\t\t\t\t\t\t  Incorrect!\n\n\t\t\t\t\t\t\t\t\t  The correct answer is 10";
                cout << "\n\n\t\t\t\t\t\t\t\t\t   Press Enter to continue";
                cin.get();
                cin.get();
                system("cls");
            }
            
            cout << "\n\t\t\t\t\t\t\t\t\t    *********************";
            cout << "\n\t\t\t\t\t\t\t\t\t\t   TEST II\n";
            cout << "\t\t\t\t\t\t\t\t\t       IDENTIFICATION:";
            cout << "\n\t\t\t\t\t\t\t\t\t     PATTERN RECOGNITION\n";
            cout << "\t\t\t\t\t\t\t\t\t    *********************";
            cout << "\n\n\t\t\t\t\t\t\t\t       < SCORE = " << correct << " >\t  < WRONG = " << wrong << " >\n\n";
            cout << "\n\t\t\t\t\t\t      7. Find the missing number: 10, 20, 30, __, 50.\n\n\t\t\t\t\t\t      Answer: ";
            cin >> n;
            
            if (n == 40) 
            {
                cout << "\n\n\t\t\t\t\t\t\t\t\t\t   Correct!\n";
                correct++;
                cout << "\n\t\t\t\t\t\t\t\t\t   Press Enter to continue";
                cin.get();
                cin.get();
                system("cls");
            } 
            else 
            {
                wrong++;
                cout << "\n\t\t\t\t\t\t\t\t\t\t  Incorrect!\n\n\t\t\t\t\t\t\t\t\t  The correct answer is 40";
                cout << "\n\n\t\t\t\t\t\t\t\t\t   Press Enter to continue";
                cin.get();
                cin.get();
                system("cls");
            }
            
            cout << "\n\t\t\t\t\t\t\t\t\t    *********************";
            cout << "\n\t\t\t\t\t\t\t\t\t\t   TEST II\n";
            cout << "\t\t\t\t\t\t\t\t\t       IDENTIFICATION:";
            cout << "\n\t\t\t\t\t\t\t\t\t     PATTERN RECOGNITION\n";
            cout << "\t\t\t\t\t\t\t\t\t    *********************";
            
            cout << "\n\n\t\t\t\t\t\t\t\t       < SCORE = " << correct << " >\t  < WRONG = " << wrong << " >\n\n";
            cout << "\n\t\t\t\t\t\t      8. Which number does not belong? 3, 5, 7, 9, 11, 14.\n\n\t\t\t\t\t\t      Answer: ";
            cin >> n;
            
            if (n == 14) 
            {
                cout << "\n\n\t\t\t\t\t\t\t\t\t\t   Correct!\n";
                correct++;
                cout << "\n\t\t\t\t\t\t\t\t\t   Press Enter to continue";
                cin.get();
                cin.get();
                system("cls");
            } 
            else 
            {
                wrong++;
                cout << "\n\t\t\t\t\t\t\t\t\t\t  Incorrect!\n\n\t\t\t\t\t\t\t\t\t  The correct answer is 14";
                cout << "\n\n\t\t\t\t\t\t\t\t\t   Press Enter to continue";
                cin.get();
                cin.get();
                system("cls");
            }
            
            cout << "\n\t\t\t\t\t\t\t\t\t    *********************";
            cout << "\n\t\t\t\t\t\t\t\t\t\t   TEST II\n";
            cout << "\t\t\t\t\t\t\t\t\t       IDENTIFICATION:";
            cout << "\n\t\t\t\t\t\t\t\t\t     PATTERN RECOGNITION\n";
            cout << "\t\t\t\t\t\t\t\t\t    *********************";
            cout << "\n\n\t\t\t\t\t\t\t\t       < SCORE = " << correct << " >\t  < WRONG = " << wrong << " >\n\n";
            cout << "\n\t\t\t\t\t\t      9. What is the next letter? J, F, M, A, M, __?\n\n\t\t\t\t\t\t      Answer: ";
            cin >> a;
            
            if (a == 'J' || a == 'j') 
            {
                cout << "\n\n\t\t\t\t\t\t\t\t\t\t   Correct!\n";
                correct++;
                cout << "\n\t\t\t\t\t\t\t\t\t   Press Enter to continue";
                cin.get();
                cin.get();
                system("cls");
            } 
            else 
            {
                wrong++;
                cout << "\n\t\t\t\t\t\t\t\t\t\t  Incorrect!\n\n\t\t\t\t\t\t\t\t\t   The correct answer is J";
                cout << "\n\n\t\t\t\t\t\t\t\t\t   Press Enter to continue";
                cin.get();
                cin.get();
                system("cls");
            }
            
            cout << "\n\t\t\t\t\t\t\t\t\t    *********************";
            cout << "\n\t\t\t\t\t\t\t\t\t\t   TEST II\n";
            cout << "\t\t\t\t\t\t\t\t\t       IDENTIFICATION:";
            cout << "\n\t\t\t\t\t\t\t\t\t     PATTERN RECOGNITION\n";
            cout << "\t\t\t\t\t\t\t\t\t    *********************";
            cout << "\n\n\t\t\t\t\t\t\t\t       < SCORE = " << correct << " >\t  < WRONG = " << wrong << " >\n\n";
            cout << "\n\t\t\t\t\t\t      10. Identify the pattern: A, C, E, G, __?\n\n\t\t\t\t\t\t      Answer: ";
            cin >> a;
            
            if (a == 'I') {
                cout << "\n\n\t\t\t\t\t\t\t\t\t\t   Correct!\n";
                correct++;
                cout << "\n\t\t\t\t\t\t\t\t\t   Press Enter to continue";
                cin.get();
                cin.get();
                system("cls");
            } else {
            wrong++;
                cout << "\n\t\t\t\t\t\t\t\t\t\t  Incorrect!\n\n\t\t\t\t\t\t\t\t\t   The correct answer is I";
                cout << "\n\n\t\t\t\t\t\t\t\t\t   Press Enter to continue";
                cin.get();
                cin.get();
                system("cls");
            }
            
            cout << "\n\t\t\t\t\t\t      ****************************************************************";
            cout << "\n\t\t\t\t\t\t\t\t\t\t  TEST III\n";
            cout << "\t\t\t\t\t\t\t\t\t       IDENTIFICATION:";
            cout << "\n\t\t\t\t\t\t       Identify what is asked by choosing the answers inside the box.\n";
            cout << "\t\t\t\t\t\t      ****************************************************************\n";
            
            cout << "\n\t\t\t\t\t\t\t    * * * * * * * * * * * * * * * * * * * * * * * * * *\n";
            cout << "\t\t\t\t\t\t\t    *\t\t\t\t                      *\n";
            cout << "\t\t\t\t\t\t\t    * -ACTION- -DRAMA- -HORROR- -COMEDY- -ADVENTURE-  *\n";
            cout << "\t\t\t\t\t\t\t    *\t\t\t\t                      *\n";
            cout << "\t\t\t\t\t\t\t    * * * * * * * * * * * * * * * * * * * * * * * * * *\n";
            
            cout << "\n\n\t\t\t\t\t\t\t\t       < SCORE = " << correct << " >\t  < WRONG = " << wrong << " >\n\n";
            
            cout << "\n\t\t\t\t\t\t      11. Films with high stakes and continuous motion, including \n\t\t\t\t\t\t      fight scenes, stunts, and chases.\n\n\t\t\t\t\t\t      Answer: ";
            cin >> test3;
            
            if (test3 == "ACTION") 
            {
                cout << "\n\n\t\t\t\t\t\t\t\t\t\t   Correct!\n";
                correct++;
                cout << "\n\t\t\t\t\t\t\t\t\t   Press Enter to continue";
                cin.get();
                cin.get();
                system ("cls");
            } 
            else 
            {
                wrong++;
                cout << "\n\t\t\t\t\t\t\t\t\t\t  Incorrect!\n\n\t\t\t\t\t\t\t\t\t The correct answer is ACTION";
                cout << "\n\n\t\t\t\t\t\t\t\t\t   Press Enter to continue";
                cin.get();
                cin.get();
                system ("cls");
            }
            
            cout << "\n\t\t\t\t\t\t      ****************************************************************";
            cout << "\n\t\t\t\t\t\t\t\t\t\t  TEST III\n";
            cout << "\t\t\t\t\t\t\t\t\t       IDENTIFICATION:";
            cout << "\n\t\t\t\t\t\t       Identify what is asked by choosing the answers inside the box.\n";
            cout << "\t\t\t\t\t\t      ****************************************************************\n";
            
            
            cout << "\n\t\t\t\t\t\t\t    * * * * * * * * * * * * * * * * * * * * * * * * * *\n";
            cout << "\t\t\t\t\t\t\t    *\t\t\t\t                      *\n";
            cout << "\t\t\t\t\t\t\t    * -ACTION- -DRAMA- -HORROR- -COMEDY- -ADVENTURE-  *\n";
            cout << "\t\t\t\t\t\t\t    *\t\t\t\t                      *\n";
            cout << "\t\t\t\t\t\t\t    * * * * * * * * * * * * * * * * * * * * * * * * * *\n";
            
            cout << "\n\n\t\t\t\t\t\t\t\t       < SCORE = " << correct << " >\t  < WRONG = " << wrong << " >\n\n";
            
            cout << "\n\t\t\t\t\t\t      12. Movies featuring epic journeys and exploration, often in \n\t\t\t\t\t\t      exotic locations.\n\n\t\t\t\t\t\t      Answer: ";
            cin >> test3;
            
            if (test3 == "ADVENTURE") 
            {
                cout << "\n\n\t\t\t\t\t\t\t\t\t\t   Correct!\n";
                correct++;
                cout << "\n\t\t\t\t\t\t\t\t\t   Press Enter to continue";
                cin.get();
                cin.get();
                system ("cls");
            }
            else 
            {
                wrong++;
                cout << "\n\t\t\t\t\t\t\t\t\t\t  Incorrect!\n\n\t\t\t\t\t\t\t\t        The correct answer is ADVENTURE";
                cout << "\n\n\t\t\t\t\t\t\t\t\t   Press Enter to continue";
                cin.get();
                cin.get();
                system ("cls");
            }
            
            cout << "\n\t\t\t\t\t\t      ****************************************************************";
            cout << "\n\t\t\t\t\t\t\t\t\t\t  TEST III\n";
            cout << "\t\t\t\t\t\t\t\t\t       IDENTIFICATION:";
            cout << "\n\t\t\t\t\t\t       Identify what is asked by choosing the answers inside the box.\n";
            cout << "\t\t\t\t\t\t      ****************************************************************\n";
            
            
            cout << "\n\t\t\t\t\t\t\t    * * * * * * * * * * * * * * * * * * * * * * * * * *\n";
            cout << "\t\t\t\t\t\t\t    *\t\t\t\t                      *\n";
            cout << "\t\t\t\t\t\t\t    * -ACTION- -DRAMA- -HORROR- -COMEDY- -ADVENTURE-  *\n";
            cout << "\t\t\t\t\t\t\t    *\t\t\t\t                      *\n";
            cout << "\t\t\t\t\t\t\t    * * * * * * * * * * * * * * * * * * * * * * * * * *\n";
            
            cout << "\n\n\t\t\t\t\t\t\t\t       < SCORE = " << correct << " >\t  < WRONG = " << wrong << " >\n\n";
            
            cout << "\n\t\t\t\t\t\t      13. Films designed to elicit laughter from the audience through \n\t\t\t\t\t\t      humor and amusing situations.\n\n\t\t\t\t\t\t      Answer: ";
            cin >> test3;
            
            if (test3 == "COMEDY") 
            {
                cout << "\n\n\t\t\t\t\t\t\t\t\t\t   Correct!\n";
                correct++;
                cout << "\n\t\t\t\t\t\t\t\t\t   Press Enter to continue";
                cin.get();
                cin.get();
                system ("cls");
            }
            else 
            {
                wrong++;
                cout << "\n\t\t\t\t\t\t\t\t\t\t  Incorrect!\n\n\t\t\t\t\t\t\t\t        The correct answer is COMEDY\n";
                cout << "\n\n\t\t\t\t\t\t\t\t\t   Press Enter to continue";
                cin.get();
                cin.get();
                system ("cls");
            }
            
            cout << "\n\t\t\t\t\t\t      ****************************************************************";
            cout << "\n\t\t\t\t\t\t\t\t\t\t  TEST III\n";
            cout << "\t\t\t\t\t\t\t\t\t       IDENTIFICATION:";
            cout << "\n\t\t\t\t\t\t       Identify what is asked by choosing the answers inside the box.\n";
            cout << "\t\t\t\t\t\t      ****************************************************************\n";
            
            
            cout << "\n\t\t\t\t\t\t\t    * * * * * * * * * * * * * * * * * * * * * * * * * *\n";
            cout << "\t\t\t\t\t\t\t    *\t\t\t\t                      *\n";
            cout << "\t\t\t\t\t\t\t    * -ACTION- -DRAMA- -HORROR- -COMEDY- -ADVENTURE-  *\n";
            cout << "\t\t\t\t\t\t\t    *\t\t\t\t                      *\n";
            cout << "\t\t\t\t\t\t\t    * * * * * * * * * * * * * * * * * * * * * * * * * *\n";
            
            cout << "\n\n\t\t\t\t\t\t\t\t       < SCORE = " << correct << " >\t  < WRONG = " << wrong << " >\n\n";
            
            cout << "\n\t\t\t\t\t\t      14. Narratives with emotional, conflict-driven plots, \n\t\t\t\t\t\t      focusing on character development.\n\n\t\t\t\t\t\t      Answer: ";
            cin >> test3;
            
            if (test3 == "DRAMA") 
            {
                cout << "\n\n\t\t\t\t\t\t\t\t\t\t   Correct!\n";
                correct++;
                cout << "\n\t\t\t\t\t\t\t\t\t   Press Enter to continue";
                cin.get();
                cin.get();
                system ("cls");
            }
            else 
            {
                wrong++;
                cout << "\n\t\t\t\t\t\t\t\t\t\t  Incorrect!\n\n\t\t\t\t\t\t\t\t         The correct answer is DRAMA\n";
                cout << "\n\n\t\t\t\t\t\t\t\t\t   Press Enter to continue";
                cin.get();
                cin.get();
                system ("cls");
            }
            
            cout << "\n\t\t\t\t\t\t      ****************************************************************";
            cout << "\n\t\t\t\t\t\t\t\t\t\t  TEST III\n";
            cout << "\t\t\t\t\t\t\t\t\t       IDENTIFICATION:";
            cout << "\n\t\t\t\t\t\t       Identify what is asked by choosing the answers inside the box.\n";
            cout << "\t\t\t\t\t\t      ****************************************************************\n";
            
            
            cout << "\n\t\t\t\t\t\t\t    * * * * * * * * * * * * * * * * * * * * * * * * * *\n";
            cout << "\t\t\t\t\t\t\t    *\t\t\t\t                      *\n";
            cout << "\t\t\t\t\t\t\t    * -ACTION- -DRAMA- -HORROR- -COMEDY- -ADVENTURE-  *\n";
            cout << "\t\t\t\t\t\t\t    *\t\t\t\t                      *\n";
            cout << "\t\t\t\t\t\t\t    * * * * * * * * * * * * * * * * * * * * * * * * * *\n";
            
            cout << "\n\n\t\t\t\t\t\t\t\t       < SCORE = " << correct << " >\t  < WRONG = " << wrong << " >\n\n";
            
            cout << "\n\t\t\t\t\t\t      15. Designed to frighten and unsettle, these films often involve \n\t\t\t\t\t\t      supernatural elements or psychological thrills.\n\n\t\t\t\t\t\t      Answer: ";
            cin >> test3;
            
            if (test3 == "HORROR") 
            {
                cout << "\n\n\t\t\t\t\t\t\t\t\t\t   Correct!\n";
                correct++;
                cout << "\n\t\t\t\t\t\t\t\t\t   Press Enter to continue";
                cin.get();
                cin.get();
                system("cls");
            }
            else 
            {
                wrong++;
                cout << "\n\t\t\t\t\t\t\t\t\t\t  Incorrect!\n\n\t\t\t\t\t\t\t\t         The correct answer is HORROR\n";
                cout << "\n\n\t\t\t\t\t\t\t\t\t   Press Enter to continue";
                cin.get();
                cin.get();
                system("cls");
            }
            
            system("cls");
            
            cout << "\n\t\t\t\t\t\t\t\t\t    *******************";
            cout << "\n\t\t\t\t\t\t\t\t\t\t  TEST IV\n";
            cout << "\t\t\t\t\t\t\t\t\t      ADDED QUESTIONS:";
            cout << "\n\t\t\t\t\t\t\t\t\t    *******************";
            cout << "\n\n\t\t\t\t\t\t\t\t       < SCORE = " << correct << " >\t  < WRONG = " << wrong << " >\n\n";
            cout << "\n\t\t\t\t\t\t      16. " << questions1 << "\n\n\t\t\t\t\t\t      Answer: ";
            cin >> allanswer;
            
            
            if (allanswer == answers1) 
            {
                cout << "\n\n\t\t\t\t\t\t\t\t\t\t   Correct!\n";
                correct++;
                cout << "\n\t\t\t\t\t\t\t\t\t   Press Enter to continue";
                cin.get();
                cin.get();
            }
            else 
            {
                wrong++;
                cout << "\n\n\t\t\t\t\t\t\t\t\t\t  Incorrect!\n\n\t\t\t\t\t\t\t\t\t   The correct answer is " << answers1;
                cout << "\n\n\t\t\t\t\t\t\t\t\t   Press Enter to continue";
                cin.get();
                cin.get();
            }
            
            system("cls");
                
            cout << "\n\t\t\t\t\t\t\t\t\t    *******************";
            cout << "\n\t\t\t\t\t\t\t\t\t\t  TEST IV\n";
            cout << "\t\t\t\t\t\t\t\t\t      ADDED QUESTIONS:";
            cout << "\n\t\t\t\t\t\t\t\t\t    *******************";
            cout << "\n\n\t\t\t\t\t\t\t\t       < SCORE = " << correct << " >\t  < WRONG = " << wrong << " >\n\n";
            cout << "\n\t\t\t\t\t\t      17. " << questions2 << "\n\n\t\t\t\t\t\t      Answer: ";
            cin >> allanswer;
                
            if (allanswer == answers2) 
            {
                cout << "\n\n\t\t\t\t\t\t\t\t\t\t   Correct!\n";
                correct++;
                cout << "\n\t\t\t\t\t\t\t\t\t   Press Enter to continue";
                cin.get();
                cin.get();
            }
            else 
            {
                wrong++;
                cout << "\n\n\t\t\t\t\t\t\t\t\t\t  Incorrect!\n\n\t\t\t\t\t\t\t\t\t   The correct answer is " << answers2;
                cout << "\n\n\t\t\t\t\t\t\t\t\t   Press Enter to continue";
                cin.get();
                cin.get();
            }
            
            system("cls");
                
            cout << "\n\t\t\t\t\t\t\t\t\t    *******************";
            cout << "\n\t\t\t\t\t\t\t\t\t\t  TEST IV\n";
            cout << "\t\t\t\t\t\t\t\t\t      ADDED QUESTIONS:";
            cout << "\n\t\t\t\t\t\t\t\t\t    *******************";
            cout << "\n\n\t\t\t\t\t\t\t\t       < SCORE = " << correct << " >\t  < WRONG = " << wrong << " >\n\n";
            cout << "\n\t\t\t\t\t\t      18. " << questions3 << "\n\n\t\t\t\t\t\t      Answer: ";
            cin >> allanswer;
                
                
            if (allanswer == answers3) 
            {
                cout << "\n\n\t\t\t\t\t\t\t\t\t\t   Correct!\n";
                correct++;
                cout << "\n\t\t\t\t\t\t\t\t\t   Press Enter to continue";
                cin.get();
                cin.get();
            }
            else 
            {
                wrong++;
                cout << "\n\n\t\t\t\t\t\t\t\t\t\t  Incorrect!\n\n\t\t\t\t\t\t\t\t\t   The correct answer is " << answers3;
                cout << "\n\n\t\t\t\t\t\t\t\t\t   Press Enter to continue";
                cin.get();
                cin.get();
            }
            
            system("cls");
                
            cout << "\n\t\t\t\t\t\t\t\t\t    *******************";
            cout << "\n\t\t\t\t\t\t\t\t\t\t  TEST IV\n";
            cout << "\t\t\t\t\t\t\t\t\t      ADDED QUESTIONS:";
            cout << "\n\t\t\t\t\t\t\t\t\t    *******************";
            cout << "\n\n\t\t\t\t\t\t\t\t       < SCORE = " << correct << " >\t  < WRONG = " << wrong << " >\n\n";
            cout << "\n\t\t\t\t\t\t      19. " << questions4 << "\n\n\t\t\t\t\t\t      Answer: ";
            cin >> allanswer;
                
                
            if (allanswer == answers4) 
            {
                cout << "\n\n\t\t\t\t\t\t\t\t\t\t   Correct!\n";
                correct++;
                cout << "\n\t\t\t\t\t\t\t\t\t   Press Enter to continue";
                cin.get();
                cin.get();
            }
            else 
            {
                wrong++;
                cout << "\n\n\t\t\t\t\t\t\t\t\t\t  Incorrect!\n\n\t\t\t\t\t\t\t\t\t   The correct answer is " << answers4;
                cout << "\n\n\t\t\t\t\t\t\t\t\t   Press Enter to continue";
                cin.get();
                cin.get();
            }
            
            system("cls");
                
            cout << "\n\t\t\t\t\t\t\t\t\t    *******************";
            cout << "\n\t\t\t\t\t\t\t\t\t\t  TEST IV\n";
            cout << "\t\t\t\t\t\t\t\t\t      ADDED QUESTIONS:";
            cout << "\n\t\t\t\t\t\t\t\t\t    *******************";
            cout << "\n\n\t\t\t\t\t\t\t\t       < SCORE = " << correct << " >\t  < WRONG = " << wrong << " >\n\n";
            cout << "\n\t\t\t\t\t\t      20. " << questions5 << "\n\n\t\t\t\t\t\t      Answer: ";
            cin >> allanswer;
                
                
            if (allanswer == answers5) 
            {
                cout << "\n\n\t\t\t\t\t\t\t\t\t\t   Correct!\n";
                correct++;
                cout << "\n\t\t\t\t\t\t\t\t\t   Press Enter to continue";
                cin.get(); 
                cin.get(); 
            }
            else 
            {
                wrong++;
                cout << "\n\n\t\t\t\t\t\t\t\t\t\t  Incorrect!\n\n\t\t\t\t\t\t\t\t\t   The correct answer is " << answers5;
                cout << "\n\n\t\t\t\t\t\t\t\t\t   Press Enter to continue";
                cin.get();
                cin.get();
            }
        }
        else
        {
            playerAdmin();
        }
        system("cls");
    }
}

void option()
{
    string choice;

    welcome();

    cout << "\n\t\t\t\t\t\t\t\t\t    * * * * * * * * * * *";
    cout << "\n\t\t\t\t\t\t\t\t\t    * CHOOSE AN OPTION: *";
    cout << "\n\t\t\t\t\t\t\t\t\t    * * * * * * * * * * *";
    cout << "\n\n\t\t\t\t\t\t\t\t\t    [A] PLAYER\n\t\t\t\t\t\t\t\t\t    [B] ADMIN\n\n\t\t\t\t\t\t\t\t\t    Enter your choice: ";
    cin >> choice;

    if (choice == "A" || choice == "a")
    {
        player();
    }
    else if (choice == "B" || choice == "b")
    {
        playerAdmin();
    }
}

void logIn()
{
	int i;
	string user, pass;
	
	for (i = 0; i < 100; i++)
		{
			cout << "\t\t\t\t\t\t\t\t\t  ======================\n";
			cout << "\t\t\t\t\t\t\t\t\t |        LOG IN        |\n";
			cout << "\t\t\t\t\t\t\t\t\t  ======================\n";
	
			cout << "\n\t\t\t\t\t\t\t\t\t      Username: ";
			cin >> user;
			cout << "\n\t\t\t\t\t\t\t\t\t      Password: ";
			cin >> pass;

			if ((user == "BSIT1D") && (pass == "CSPC"))
			{
				system("cls");
				break;
			}
			else
			{
				system("cls");
	            cout << "\n\t\t\t\t\t\t\t\t\t  ======================\n";
	            cout << "\t\t\t\t\t\t\t\t\t |        ERROR!        |\n";
	            cout << "\t\t\t\t\t\t\t\t\t  ======================\n";
	            cout << "\n\t\t\t\t\t\t\t\t\t Press Enter to try Again";
	            cin.get();
	            cin.get();
	            system ("cls");
				continue;
			}
		}
}

int main()
{

    string choice;
    int i;
    
    intro();
    logIn();
    option();
    
    for(i = 1; i<=10; i++)
    {
    	
		cout << "\n\t\t\t\t\t\t\t\t\t        * * * * * * * * *\n";
	    cout << "\t\t\t\t\t\t\t\t\t        *\t        *\n";
	    cout << "\t\t\t\t\t\t\t\t\t        *    THE END    *\n";
	    cout << "\t\t\t\t\t\t\t\t\t        *\t        *\n";
	    cout << "\t\t\t\t\t\t\t\t\t        * * * * * * * * *\n";
	                
	    cout<<"\n\n\t\t\t\t\t\t\t\t\tBack to main menu?[YES/NO]: ";
	    cin>>choice;
	    
	    if(choice == "YES" || choice == "Yes" || choice == "yes")
	    {
	        system("cls");
	        option();
	        continue;
	    }
	    if(choice == "NO" || choice == "No" || choice == "no")
	    {
	        //end the program;
	        
	        system ("cls");
	        
	        cout << "\n\t\t\t\t\t\t\t\t\t        * * * * * * * * *\n";
	        cout << "\t\t\t\t\t\t\t\t\t        *\t        *\n";
	        cout << "\t\t\t\t\t\t\t\t\t        *   THANK YOU   *\n";
	        cout << "\t\t\t\t\t\t\t\t\t        *\t        *\n";
	        cout << "\t\t\t\t\t\t\t\t\t        * * * * * * * * *\n";
	
	        cout << "\n\n\t\t\t\t\t\t       ===================================================================\n";
	        cout << "\t\t\t\t\t\t      |\t\t\t\t     GROUP 5\t\t\t          |\n";
	        cout << "\t\t\t\t\t\t      |\t\t\t\t\t\t\t\t\t  |\n";
	        cout << "\t\t\t\t\t\t      |\t\t\t\t  BEGIE B. GOLPE\t\t          |\n";
	        cout << "\t\t\t\t\t\t      |\t\t\t\t\t\t\t\t\t  |\n";
	        cout << "\t\t\t\t\t\t      |\t\t\t\tKITCHIE C. PETALIO\t\t\t  |\n";
	        cout << "\t\t\t\t\t\t      |\t\t\t\t\t\t\t\t\t  |\n";
	        cout << "\t\t\t\t\t\t      |\t\t\t\t REGGIE CABAROGIAS\t\t\t  |\n";
	        cout << "\t\t\t\t\t\t      |\t\t\t\t\t\t\t\t\t  |\n";
	        cout << "\t\t\t\t\t\t      |\t\t\t\tCARL ANDREI BALDOZA\t\t\t  |\n";
	        cout << "\t\t\t\t\t\t       ===================================================================\n";
	        break;
	    }
    }
    return 0;
}

