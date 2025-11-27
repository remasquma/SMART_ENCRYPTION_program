#include<iostream>
#include<string>
#include<fstream>
#include<iomanip>
#include<sstream>
#include<cctype>
using namespace std;

/**************************************************************************

This program is designed to encrypt (words - sentences - numbers )


           When running the program, make the screen full.

***************************************************************************/

int num; //global varible 
string input; //global varible 
int selection; //global varible 
void interface(); // Program start interface 
void menu(); //menu of codes type 
int codetype(); // Specify the type of code 
int Enc_Dec(); //to choose encrypt or decrypt 
int file_text(); //To choose enter text or files 
string fileToString(); //To convert the content of the file to text 
void morse(int choose); // Morse code function 
void binary_code(int choose); // Binary code function 
void ascii_code(int choose); // ASCII code function 
void atbash_cipher(int choose); // Atbash cipher function 
void alphabet_position(int choose); // alphabet position function 
string get_input(int type,int so); //Get input from user 
string get_code(); //Get code from user
void convert(char letters[], string code[], string input, int size); //to covert text to code
void decode(char letters[], string code[], string input, int size); //to convert code to text
void print_result(string result); //To print the result

///////////////////////////////////////////////////////////////////////////

int main(){
	
    interface();               
    string again = "yes";
    	while (again=="yes" || again=="YES" || again=="Yes" || again=="y" || again=="Y"){  // to keep the program runing
    	
        	menu();           
       		num = codetype(); 
			int choose=Enc_Dec();      
    
			if(choose == 3)break;
			  
			selection = file_text();
			
        	if      (num == 1) morse(choose);
       		else if (num == 2) atbash_cipher(choose);
       		else if (num == 3) binary_code(choose);
        	else if (num == 4) ascii_code(choose);
       		else if (num == 5) alphabet_position (choose);
       		
        	cout<<endl<<endl;
        	cout << "  Do you want to perform again ? (yes/no): ";
        	cin  >> again;
        	cin.ignore();
        	cout << "\n";
    	}

    cout <<"\n"<<setw(42)<< "======= Developed by =======\n"
         << setw(26)<< "- REMAS QUMA\n"
         << setw(26)<< "- HANADI ALI\n"
         << setw(28)<< "- ESRAA TASHAN\n"
         << setw(29)<< "- YOUSRA SUFIAN\n"
         << setw(42)<< "============================\n";
    return 0;
}

///////////////////////////////////////////////////////////////////////////

void interface(){
	
	//function to design
	
	cout << endl << string(51,'+');
	cout << endl << endl <<"\t"<<string(5,'~')<<" SMART ENCRYPTION SYSTEM " << string(5,'~')<< endl << endl;
	cout << string(51,'+');
	cout << "\n\n\n";
	cout << "    This Program Encrypts Speech Decrypts Using" << endl;
	cout << "\n                  5 types of codes" << endl;	
}

///////////////////////////////////////////////////////////////////////////

void menu(){
	
	cout << setw(37) << "choose one of them :" << endl;
	cout << setw(38) << "=====================\n";
	cout << setw(39) << "||    1- Morse Code    ||" << endl;
	cout << setw(39) << "||   2-Atbash Cipher   ||" << endl;
	cout << setw(39) << "||    3-Binary Code    ||" << endl;
	cout << setw(39) << "||    4-ASCII Code     ||" << endl;
	cout << setw(39) << "|| 5-Alphabet Position ||" << endl;
	cout << setw(38) << "=====================\n";
	cout << "\n\n";

}

///////////////////////////////////////////////////////////////////////////

int codetype(){
	
	//function to ask the user to choose the cipher type
	string codetype;
	int code;
	cout << setw(37) << "Enter number of type ";
	cin >> codetype;
	cout<<endl;
		while(codetype.length() != 1 || !isdigit(codetype[0]) || codetype[0]- '0' < 1 || codetype[0]- '0' > 5){
			cout << setw(35) << "You Enter a wrong number";
			cout << " Try again ";
			cin >> codetype;
			cout<<endl;
		}
		code = codetype[0]-'0';

	return code;
	
}

///////////////////////////////////////////////////////////////////////////

int Enc_Dec(){
	int choose;
	cout<<setw(40)<<"*************************\n";
	cout<<setw(40)<<"||  Choose the method: ||\n";
	cout<<setw(40)<<"||    1-Encryption     ||\n";
	cout<<setw(40)<<"||    2-Decryption     ||\n";
	cout<<setw(40)<<"||    3-Exit           ||\n" << endl;
	cout<<setw(40)<<"*************************\n";
	cout<<setw(26)<<"--> ";
	cin>>input;
	while(input.length() != 1 || !isdigit(input[0]) || input[0]- '0' < 1 || input[0]- '0' > 3){
			cout <<endl<< setw(35) << "You Enter a wrong number";
			cout << " Try again ";
			cin >> input;
		}
		choose = input[0]-'0';
		return choose;
}

///////////////////////////////////////////////////////////////////////////

int file_text( ){
	
	int textorfile;
	string num;
	cout<<"\n\n";
	cout<<setw(40)<<"*************************\n";
	cout<<setw(40)<<"||  Choose the type    ||\n";
	cout<<setw(40)<<"||     of input :      ||\n";
	cout<<setw(40)<<"||       1-text        ||\n";
	cout<<setw(40)<<"||       2-file        ||\n";
	cout<<setw(40)<<"*************************\n";
	cout<<setw(26)<<"--> ";
	cin>>num;
		while(num.length() != 1 || !isdigit(num[0]) || num[0]- '0' < 1 || num[0]- '0' > 2)
		{
			cout << setw(35) << "You Enter a wrong number";
			cout << " Try again ";
			cin >> num;
		}
		textorfile = num[0]-'0';
	
	return textorfile;
	
}

///////////////////////////////////////////////////////////////////////////

void morse(int choose) {
	
	char letters[] = {
		'A','B','C','D','E','F','G','H','I','J',
		'K','L','M','N','O','P','Q','R','S','T',
		'U','V','W','X','Y','Z',
		'0','1','2','3','4','5','6','7','8','9',' '
	};

	string code[] = {
		"._", "_...", "_._.", "_..", ".", ".._.", "__.", "....", "..", ".___",
		"_._", "._..", "__", "_.", "___", ".__.", "__._", "._.", "...", "_",
		".._", "..._", ".__", "_.._", "_.__", "__..",
		"_____", ".____", "..___", "...__", "...._", ".....", "_....", "__...", "___..", "____.", "/"
	};
	//To convert text to code.
	int so =choose;
	int type=1;
	if(choose==1){
		string input = get_input(type,choose);
		int size = sizeof(letters) / sizeof(letters[0]);
		convert(letters, code, input, size);	
		}
		
	//To convert code to text.
	if(choose==2){
		string input = get_code();
		int size = sizeof(letters) / sizeof(letters[0]);
		decode(letters, code, input, size);		}
	
}

///////////////////////////////////////////////////////////////////////////

void binary_code(int choose) {
	
	char letters[] = {' ',
		'A','B','C','D','E','F','G','H','I','J','K','L','M',
		'N','O','P','Q','R','S','T','U','V','W','X','Y','Z',
		'0','1','2','3','4','5','6','7','8','9','!','"','#',
		'$','%','&','\'','(',')','*','+',',','-','.','/',':',
		';','<','=','>','?','@','[','\\',']','^','_','{',
		'|','}','~'
	};

	string code[] = { "00100000",
		"01000001", "01000010", "01000011", "01000100", "01000101", "01000110", "01000111", "01001000",
		"01001001", "01001010", "01001011", "01001100", "01001101", "01001110", "01001111", "01010000",
		"01010001", "01010010", "01010011", "01010100", "01010101", "01010110", "01010111", "01011000",
		"01011001", "01011010","0000", "0001", "0010", "0011", "0100", "0101", "0110", "0111",  "1000",
		"1001", "1010","00100001", "00100010", "00100011", "00100100", "00100101","00100110", "00100111",
		"00101000", "00101001", "00101010", "00101011", "00101100", "00101101","00101110", "00101111",
		"00111010", "00111011", "00111100", "00111101", "00111110", "00111111","01000000", "01011011",
		"01011100", "01011101", "01011110", "01011111", "01100000", "01111011",	"01111100", "01111110"
	};
	int so=choose;
    int type=3;
	//To convert text to code.
	if(choose==1){
		string input = get_input(type,choose);
		int size = sizeof(letters) / sizeof(letters[0]);
		convert(letters, code, input, size);}
		
	//To convert code to text.
	if(choose==2){
	string input = get_input(type,choose);
	int size = sizeof(letters) / sizeof(letters[0]);
	decode(letters, code, input, size);}

} 

///////////////////////////////////////////////////////////////////////////

void ascii_code(int choose){
	int type=4;
	int so=choose;
	string input;
	string result = "";
	ostringstream oss;
	
	//To convert text to code.		
	if(choose==1){
		if (selection == 2)  input=fileToString();
		else {	
			cin.ignore();
			cout << endl << setw(34) << "Enter Text :\n";
			cout << endl << setw(25) << " ";
			do{
				getline(cin, input);
			}while (input.empty());
		}
		for (int i = 0; i < input.length(); i++) {
			oss << int(input[i]) << " ";
		}
		result = oss.str();
 	}	
 	
 	//To convert code to text.
	else if (choose == 2) {
		if (selection == 2)  input=fileToString();
		else input = get_input(4,choose);
		
    	istringstream iss(input);
        int code;
        while (iss >> code) {
           	oss << char(code);
       	}
        result = oss.str();	
	}
	print_result(result);	
}

///////////////////////////////////////////////////////////////////////////

void atbash_cipher(int choose){
	
	string input = get_input(2,choose);
	string output = "";

	for (int i = 0; i < input.length(); i++) {
		char c = input[i];
		if (isalpha(c)) {
			if (isupper(c))
				output += 'Z' - (c - 'A');
			else
				output += 'z' - (c - 'a');
		}
		else 
			output += c;
	}
	
	print_result(output);
}

///////////////////////////////////////////////////////////////////////////

void alphabet_position(int choose) {
	
    char letters[] = {
        'A','B','C','D','E','F','G','H','I','J',
		'K','L','M','N','O','P','Q','R','S','T',
		'U','V','W','X','Y','Z',' '
      
    };

     string code[] = {
        "01", "02", "03", "04", "05", "06", "07", "08", "09", "10",
        "11", "12", "13", "14", "15", "16", "17", "18", "19", "20",
        "21", "22", "23" ,"24" ,"25" ,"26","00"

    };
    int so=choose;
    int type=5;
    //To convert text to code.	
    if(so==1){
	string input = get_input(type,so);
	int size = sizeof(letters) / sizeof(letters[0]);
	convert(letters, code, input, size);}
	
	//To convert code to text.	
	if(so==2){
	string input = get_input(type,so);
	int size = sizeof(letters) / sizeof(letters[0]);
	decode(letters, code, input, size);}

    
}

///////////////////////////////////////////////////////////////////////////

string get_input(int type,int choose) {
	
	string input;
	if (selection == 2)  input=fileToString();
	else if (selection == 1)  {
		bool valid = false;
		cin.ignore();
	
		//For filter the input text for all codes.
		while (!valid) {
			cout << endl << setw(34) << "Enter Text :\n";
			cout << endl << setw(25) << " ";
			do{
				getline(cin, input);	
			}while (input.empty());
			
			valid = true;
			if (type == 1 || type == 2){
				for (int i = 0; i < input.length(); i++) {
					char ch = toupper(input[i]);
					if (!(isalnum(ch) || ch == ' ') ) {
						valid = false;
						cout<<endl;
						cout << setw(53) << "Invalid characters detected! Please enter again.\n";
						break;
					}
				}
			}

        	for (int i = 0; i < input.length(); i++) {
            	char ch = input[i];
	            if (type == 5 && choose == 1) {
            		ch = toupper(input[i]);
               		if (!(isalpha(ch) || ch == ' ')) {
                    	valid = false;
                    	cout << setw(53) << "Invalid input! Only letters (A-Z) and spaces allowed.\n";
                  		break;
                	}
            	}

           		else if (type == 5 && choose == 2) {
                 	if (!(isdigit(ch) || ch == ' ')) {
                    	valid = false;
                    	cout << setw(53) << "Invalid input! Only numbers 0-26 are allowed.\n";
                   		break;
                	}
             	}
             	else if (type == 4) {
                 	if (!(isdigit(ch) || ch == ' ')) {
                    	valid = false;
                    	cout << setw(133) << "Invalid input! Only numbers are allowed.\n";
                   		break;
                	}
             	}
             	else if(type==3 && choose == 2){
					if (!(ch == '0' || ch == ' ' || ch =='1') ) {
						valid = false;
						cout<<endl;
						cout << setw(53) << "Invalid input! Only numbers (0-1) and spaces allowed.\n";
						break;
					}
				}
			}
        }
    }
    return input;
}

///////////////////////////////////////////////////////////////////////////

string get_code(){
	
	string input;
	if (selection == 2)  input=fileToString();
	else if (selection == 1)  {
		bool valid = false;
		cin.ignore();

		//For filter the input code.
		while (!valid) {
			cout << endl << setw(34) << "Enter Text :\n";
			cout << endl << setw(25) << " ";
			do{
				getline(cin, input); 	
			}while (input.empty());
			valid = true;
			for (int i = 0; i < input.length(); i++) {
				char ch = input[i];
				if (!(ch=='_'||ch=='.'||ch=='/'||ch==' ')) {
					valid = false;
					cout<<endl;
					cout << setw(53) << "Invalid characters detected! Please enter again.\n";
					break;		
				}
			}
		}	
	}
	return input;
}

///////////////////////////////////////////////////////////////////////////

void convert(char letters[], string code[], string input, int size) {
    string result = "";
    for (int i = 0; i < input.length(); i++) {
        char ch = toupper(input[i]);
        bool found = false;
        for (int j = 0; j < size; j++) {
            if (ch == letters[j]) {
                result += code[j] + " ";
                found = true;
                break;
            }
        }
        if (!found) {
            result += ch; 
        }
    }
    print_result(result);

}

///////////////////////////////////////////////////////////////////////////

void decode(char letters[], string code[], string input, int size){
	
    istringstream iss(input);
    ostringstream oss;
    string token;

    while (iss >> token) {
        for (int i = 0; i < size; i++) {
            if (token == code[i]) {
                oss << letters[i];
                break;
            }
        }
    }

    string result = oss.str();
    print_result(result);
}

///////////////////////////////////////////////////////////////////////////

string fileToString() {
	
	string fileName;
    int attempts = 0;
    const int maxAttempts = 3;

    // Get file name with limited attempts
    do {
        cout << "   Enter file name (without .txt extension): ";
        cin >> fileName;
        fileName += ".txt";

        ifstream inputFile(fileName.c_str(), ios::binary); // Open in binary mode for faster reading
        
        if (inputFile.is_open()) {
            // Optimized file reading
            inputFile.seekg(0, ios::end);
            size_t fileSize = inputFile.tellg();
            inputFile.seekg(0, ios::beg);

            string fileContent;
            fileContent.reserve(fileSize); // Pre-allocate memory
            
            // Read entire file at once
            fileContent.assign((istreambuf_iterator<char>(inputFile)),
                            istreambuf_iterator<char>());

            inputFile.close();
            return fileContent;
        }
        else {
            cerr << "Error: File '" << fileName << "' not found. ";
            if (++attempts < maxAttempts) {
                cerr << "Please try again." << endl;
            }
            else {
                cerr << "Maximum attempts reached." << endl;
                return "";
            }
        }
    } while (attempts < maxAttempts);

    return ""; // Return empty string if all attempts fail

}

///////////////////////////////////////////////////////////////////////////

void print_result(string result) {
	
    int lineWidth = 150; // Break line after 150 chars
    int count = 0;

    cout <<string(100, '_') << endl;
    cout<<"\t\n  ";
    for (int i = 0; i < result.length(); i++) {
        cout <<result[i];
        count++;

        if (count >= lineWidth && result[i] == ' ') {
            cout << endl;
            count = 0;
        }
    }


    // Optional: Ask user to save the result in file
    string choice,name;
    cout << "\n\n  Do you want to save the result in .txt file? ";
    cin >> choice;
    if (choice == "yes" || choice == "YES" || choice == "Yes" || choice == "Y" || choice == "y") {
    	cout<<"  Enter the name of file : ";
    	cin.ignore();
		getline(cin, name);
		name+=".txt";
        ofstream outFile(name.c_str());
        if (outFile.is_open()) {
            outFile << result;
            outFile.close();
            cout << "  the result have been saved in "<<name<< endl;
        } 
		else {
            cout << "  error:cann't save the result" << endl;
        }
    }
}


/*                      MADE BY               

  - REMAS MOHAMMAD     HANADI ALI       YOUSRA SUFIAN 	ESRAA TASHAN
  
  
*/

