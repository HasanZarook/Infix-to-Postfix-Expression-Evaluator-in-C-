#include<iostream>
#include<cmath>
#include<stack>
using namespace std;
int precedence (char oper){
	if(oper == '+' || oper =='-'){
	
		return 1;}
 
    if(oper == '*' || oper =='/'){
	
        return 2;}
 
    if(oper == '^'){
	
        return 3;}

 	
    return 0;
}
string convert(string infix)
{
	int i = 0;
    string postfix = "";
    stack <int> s;

    while(infix[i]!='\0')     // '\0' means string null terminator
    {
        if(infix[i]>='0' && infix[i]<='9')     //we can compare the  2 character numbers like usual numbers   //infix[i] it will access the string by character order      
        {
            postfix += infix[i];
            i++;
        }
        else if(infix[i]=='(')
        {
            s.push(infix[i]);
            i++;
        }
        else if(infix[i]==')')
        {
            while(s.top()!='('){
                postfix += s.top();
                s.pop();
            }
            s.pop();
            i++;
        }
        else            
        {
            while (!s.empty() && precedence(infix[i]) <= precedence(s.top())){
                postfix += s.top();
                s.pop();
            }
            s.push(infix[i]);
            i++;
        }
    }
	while(!s.empty()){
         postfix += s.top();
         s.pop();
    }  
    return postfix;
}
float gettingFloat(char character) {
    int value = character;
    return float(value-'0');     //this is the way convert char value to float value by # explicit casting
}
int isOperator(char character) {
    if(character == '+'|| character == '-'|| character == '*'|| character == '/' || character == '^')
       return 1;    
    return -1;  
}
int isOperand(char character) {
    if(character >= '0' && character <= '9')
       return 1;  
    return -1;   
}
float operation(int a, int b, char op) {
	if(op == '+')
       return b+a;
    else if(op == '-')
       return b-a;
    else if(op == '*')
       return b*a;
    else if(op == '/')
       return b/a;
    else if(op == '^')
       return pow(b,a); 
}
float postfixEval(string postfix) {
    int a, b;
    stack<float> stk;
    string::iterator ite;    //::(scope resloution operator) is using for use the global var and local var in same name(one of the usage)  //iterator will access indivvidual element  //we are using iterator with :: bcs, we can use iterator in dfrnt local scope in same name
    for(ite=postfix.begin(); ite!=postfix.end(); ite++) {
       if(isOperator(*ite) != -1) {
          a = stk.top();
          stk.pop();
          b = stk.top();
          stk.pop();
          stk.push(operation(a, b, *ite));    //this *it pointer has the address of an operator which is passing to operation fn to check the operator
       }else if(isOperand(*ite) > 0) { 
	  	  cout<<*ite<<endl;
          stk.push(gettingFloat(*ite));   //here pointer *it has the address of char operand from the postfix which is passing to gettingFloat as character and it will return float value to pass to the float stack
       }
    }
    return stk.top();   //it will return the final value from stk float stack #that is result of our expression
}

main() {
   	string infix;
   	cout<<"Enter your expression : ";
   	cin>>infix;    
    string postfix = convert(infix);
    cout<<"postfix expression is : "<<postfix<<endl;
    
    
   	cout << "Your result is: "<<postfixEval(postfix);
}
