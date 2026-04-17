#include<iostream>
#include<fstream>
using namespace std;

void ExternalText(){
     string text;
     ifstream ReadFile("Textfile.txt");
     while (!ReadFile.eof()){
        getline (ReadFile, text);
        cout<<text<<endl;
     }
     ReadFile.close();
}

int main()
{
    ExternalText();
    ifstream in("Textfile.txt");
    char c;

    while(in.get(c))
    {

        if((c>='A' && c<='Z') || (c>='a' && c<='z'))
        {
            string word;

            while((c>='A' && c<='Z') || (c>='a' && c<='z'))
            {
                word = word + c;
                in.get(c);
            }
            in.unget();

            if(word=="int" || word=="cout")
                cout<<word<<" -> Keyword"<<endl;
            else
                cout<<word<<" -> Identifier"<<endl;
        }


        else if(c>='0' && c<='9')
        {
            string number;

            while(c>='0' && c<='9')
            {
                number = number + c;
                in.get(c);
            }
            in.unget();

            cout<<number<<" -> Constant"<<endl;
        }


        else if(c=='=' || c=='+' || c=='-' || c=='*' || c=='/')
        {
            cout<<c<<" -> Operator"<<endl;
        }



        else if(c=='(' || c==')' || c=='{' || c=='}' || c==';'||c=='<'|| c=='<')
        {
            cout<<c<<" -> Puncuation"<<endl;
        }


        else if(c=='"')
        {
            string str;
            while(in.get(c) && c!='"')
            {
                str = str + c;
            }

            cout<<"\""<<str<<"\""<<" -> String"<<endl;
        }
    }

    in.close();
}
