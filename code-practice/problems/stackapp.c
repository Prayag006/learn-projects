    #include<stdio.h>
    #include<stdlib.h>
    #include<string.h>
    #define Max 100

    int top = -1;
    char st[100];

    int isEmpty()
    {
        if ( top == -1)
        {
            return 1;
        }
        else 
        {
            return 0;
        }
    }

    int isFull()
    {
        if ( top == Max -1 )
        {
            return 1;
        }
        else 
        {
            return 0;
        }
    }


    void push(char  data)
    {
        if (isFull())
        {
            printf("Stack Overflow");
            return;
        } 
        top++;
        st[top] = data;
    }


    char  pop()
    {
        if ( isEmpty())
        {
            printf("Stack Underflow");
            exit(1);
        }
        char value;
        value = st[top];
        top--;
        return value;
    }

    int matchChar(char a,char b)
    {
        if ( a == '{' && b == '}')
        return 1;
        if ( a == '[' && b == ']')
        return 1;
        if ( a == '(' && b == ')')
        return 1;
        return 0;
    }

    int checkBalanced(char* s)
    {
        char temp;
        int i;
        for (  i = 0 ;i < strlen(s); i++){
        if (s[i] == '[' || s[i] == '{' || s[i] == '(')
        {
            push(s[i]);
            
        }
        if ( s[i] == ']' || s[i] == '}' || s[i] == ')')
        {
            if (isEmpty()){
            printf("Right brackets are more than left ");
            return 0;
            }
            else 
            {
                temp = pop();
                if (!matchChar(temp,s[i]))
                {
                    printf("Missmatched Brackets");
                    return 0;
                }
            }
        }
        
        }
        if (isEmpty())
        {
            printf("Exp is balanced :)");
            return 1;
        }
        else {
            printf("Left brack is more than right :(");
            return 0;
        }
    }


    int  main()
    {
        char exp[Max];
        int balanced;
        printf("Enter the expression:");
        fgets(exp,Max,stdin);

        balanced = checkBalanced(exp);

        if ( balanced == 1)
        printf("Exp is Valid");
        else 
        printf("Exp is not valid");

        return 0;


    }