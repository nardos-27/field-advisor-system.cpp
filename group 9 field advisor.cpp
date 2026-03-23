#include <iostream>//for input-output operation
#include <string>//for using string type
#include <fstream>//for file operation
#include <cstdlib>//for exit
using namespace std;
// Define a structure to store student details
struct Student {
    string name;
    string id;
    int rating;
};
// Function to collect and format the ID
string collectFormattedID() {
    string id = "NASCR"; // Start with NASCR
    char ch;
    string digits = "", year = "";
    cout << "Enter your ID number: " << id;
    // Input 4 digits
    while (digits.length() < 4) {
        ch = cin.get();
        if (isdigit(ch)) {
            digits += ch;  
        }
    }
    // Input 2 digits for the year
    while (year.length() < 2) {
        ch = cin.get();
        if (isdigit(ch)) {
            year += ch;
       }
    }
    // Combine all parts into the ID
    id += digits + "/" + year;
       return id;
}
// Function to write student data to a file
void writeToFile(Student *student) {
    ofstream outFile("student_data.txt", ios::app);//open file in append mode
    if (outFile.is_open()) {
       // outFile << "Name: " << student->name<< "\n";
       // outFile << "ID: " << student->id << "\n";
       //outFile << "NAME: " <<student-> name <<endl ;
      // outFile << "ID.NO: " <<student-> id<< endl;
        outFile << "Rating: " <<student-> rating << "/10\n";
        outFile << "-----------------------------------\n";
        outFile.close();
        cout << "Your data has been saved.\n";
    } else {
        cout << "Unable to open file.\n";
    }
}
string collectFormattedID();
//function to registor new students
void registerStudent() {
    string name, id, password;
    cout << "Register a new account:\n";
    cout << "Enter your name: ";
    cin.ignore(); // Clear input buffer
    getline(cin,name);//input name
    id=collectFormattedID();
    cout << "Enter your password: ";
    cin >> password;
    // Save the details to a file
    ofstream file("student_data.txt", ios::app);
    if (file.is_open()) {
        file <<"NAME:"<<name<<"  "<<"ID.NO:"<<id<<endl;
        file.close();
        cout << "Registration successful!\n";
    } else {
        cout << "Error: Unable to open file for registration.\n";
    }
}
/*/function to login a student
bool loginStudent() {
    string id, password, stored_id, stored_password, stored_name,namem;
    cout << "Login to your account:\n";
    cout<<"enter your name";
    cin>>namem;
    cout << "Enter your ID: ";
    cin >> id;
    cout << "Enter your password: ";
    cin >> password;
    // Check information in the file
    ifstream file("student_data.txt");
    if (file.is_open()) {
        while (getline(file,stored_name)&&stored_name.find("name:")==0){
            stored_name=stored_name.substr(6);
            getline(file,stored_id);
            stored_id=stored_id.substr(4);
            getline(file,stored_password);
            stored_password=stored_password.substr(10);
            if(stored_id==id&&stored_password==password){
		    cout<<"login successful!welcome,"<<namem<<endl;
		    //<<stored_name<<".\n";
		    file.close();
		    return true;
	    }
	    string separator;
	    getline(file,separator);
	}
	file.close();
	    //matching the information
	    {
                cout << "Login successful! Welcome,"<<endl;
                file.close();
                return true;//login succesfully
            }
        }
        file.close();
    
    
 cout<<"invalid id or password"<<endl;
    return false;
}*/
bool loginStudent() {
    string id, password, stored_id, stored_password, stored_name;
    cout << "Login to your account:\n";
    cout << "Enter your ID: ";
    cin >> id;
    cout << "Enter your password: ";
    cin >> password;

    // Open the file to check credentials
    ifstream file("student_data.txt");
    bool loginSuccess = false;

    if (file.is_open()) {
        while (file >> stored_id >> stored_password && getline(file, stored_name)) {
            // Remove leading space in the name (if any)
            if (!stored_name.empty() && stored_name[0] == ' ') {
                stored_name.erase(0, 1);
            }
            if (stored_id == id) {
                if (stored_password == password) {
                    cout << "Login successful! Welcome, " << stored_name << ".\n";
                    loginSuccess = true;
                  break;
		}
		   
                
		} 
		else 
		{
                    cout << "Incorrect password. Please try again.\n";
                    loginSuccess = false;
                    break;
                }
            
        }
        file.close();

        if (!loginSuccess) {
            cout << "No account found with the provided ID.\n";
        }
    } else {
        cout << "Error: Unable to open the file.\n";
    }

    return loginSuccess;
}


//function to handle registration and login process
void registrationAndLogin() {
    int choice;
    cout << "1. Register\n2. Login\nChoose an option: ";
    cin >> choice;
    if (choice == 1) {
        registerStudent();
        // After registration, prompt for login
        if (loginStudent()) {
            cout << "Access granted!\n";
        } else {
            cout << "Access denied!\n";
            
        }
    } else if (choice == 2) {
        if (loginStudent()) {
            cout << "Access granted!\n";
        } else {
            cout << "Access denied!\n";
            
        }
    } else {
        cout << "Invalid choice. Exiting.\n";
    }
}
// Function to display department details
void displayFieldDetails(int field) {
    string introduction[] = {
     "The Information Systems (IS) Department is essential for harnessing technology to optimize business operations. It focuses on developing, implementing, and maintaining systems that manage data effectively. Key functions include software development, data management, IT support, and network administration. By aligning technology with business goals, the IS Department enhances productivity, ensures data security, and drives innovation, making it a critical component for any organization looking to thrive in the digital age.",
      "Information Technology involves the use of computers and telecommunications to store, retrieve, transmit, and manipulate data, often in the context of a business or other enterprise.",
        "Computer Science is the study of computers and computational systems, encompassing both theoretical studies and practical applications in software and hardware development.",
        " ECE combines electrical engineering and computer science to develop computer systems, from hardware design to software integration.",
        " Biomedical Engineering applies engineering principles to the medical field, aiming to develop technologies and devices that improve healthcare",
        "Civil Engineering involves the design, construction, and maintenance of infrastructure projects such as roads, bridges, and buildings",
        " Mechanical Engineering focuses on the design, analysis, and manufacturing of mechanical systems, including engines, machines, and tools.",
        " Construction Management involves planning, coordinating, and overseeing construction projects from inception to completion, ensuring they meet design specifications, budgets, and timelines."
    };
    string background[] = {
        " Prospective students should have a foundational understanding of computer science, business operations, and data management. Skills in programming, database management, and an understanding of organizational behavior are beneficial.",
        "Information Technology involves the use of computers and telecommunications to store, retrieve, transmit, and manipulate data, often in the context of a business or other enterprise.",
        "Strong analytical and problem-solving skills are crucial. Proficiency in mathematics, algorithms, and programming languages is essential. An understanding of software engineering principles and data structures is also important.",
        "A strong foundation in physics and mathematics is essential. Knowledge of circuit design, signal processing, and programming is also important. Practical experience with laboratory equipment and software tools is beneficial.",
        "Students should have a solid understanding of biology, chemistry, and physics. Knowledge in materials science, biomechanics, and medical instrumentation is also beneficial.",
        " A strong grasp of mathematics and physics is crucial. Understanding materials science, structural analysis, and construction methods is also important.",
        "Proficiency in mathematics and physics is essential. Knowledge of thermodynamics, fluid mechanics, and materials science is also important. Experience with computer-aided design (CAD) software is beneficial",
        "Understanding construction methods, project management principles, and building codes is essential. Knowledge of cost estimation, contract administration, and safety regulations is also important."
    };
    string workplaces[] = {
        "IS professionals can find opportunities in various sectors, including finance, healthcare, government, and private enterprises. Roles may include system analysts, IT managers, and database administrators. ;Salary: 10,000-15,000 ETB.",
        " IT professionals are employed across various industries, including telecommunications, banking, and education. Positions such as network engineers, system administrators, and IT support specialists are common. Salaries can vary; for example, network engineers in Ethiopia have competitive compensation, though specific figures may vary. ; Salary: 12,000-16,000 ETB.",
        " Computer scientists can work in software development companies, research institutions, and various industries requiring computational expertise. Roles include software developers, data scientists, and research analysts.; Salary: 15,000-20,000 ETB.",
        " Graduates can work in telecommunications, manufacturing, and technology firms. Positions include hardware engineers, embedded systems developers, and network architects. Salaries vary; electrical engineers in Ethiopia have competitive compensation, though specific figures may vary.  20,000-30,000 ETB.",
        "Opportunities exist in hospitals, medical device manufacturing companies, and research institutions. Roles include medical device designers, clinical engineers, and research scientists. Salaries can vary based on the employer and experience level.; Salary: 18,000-25,000 ETB.",
        " Civil engineers can work for construction companies, government agencies, and consulting firms. Positions include project managers, structural engineers, and site supervisors.; Salary: 15,000-20,000 ETB.",
        "Mechanical engineers find opportunities in manufacturing industries, automotive companies, and energy sectors. Roles include design engineers, maintenance engineers, and production managers; Salary: 18,000-28,000 ETB.",
        "Construction companies; Salary: 12,000-18,000 ETB."
    };
    string cuttingPoints[] = {
        "2015: for male 2.94 and feor female 1.86, 2016:  for male 2.8 and for female 1.8",
        "2015: for male 3.01 and for female 1.77, 2016: for male 2.9 and for female 1.73",
        "2015: for male 3.37 and for female 1.81, 2016: for male 3.15 and for female 1.72",
        "2015: for male 3.63 and for female 2.43, 2016: for male 3.3 and for female 2.2",
        "2015: for male 3.46 and for female 1.90, 2016: for male 3.00 and for female 1.72",
        "2015: for male 2.86 and for female 1.81, 2016: for male 2.6 and for female ____ ",
        "2015: for male 2.35 and for female ____, 2016: for male 2.35 and for female ____",
        "2015: for male 2.57 and for female 1.98, 2016: for male 2.3 and for female ______"
    };
    string studentCapacity[] = {
        "2015:  70 students, 2016: 140 students",
        "2015: 100 students, 2016: 120 students",
        "2015:  50 students, 2016: 210 students",
        "2015:  40 students, 2016: 140students",
        "2015:  40 students, 2016: 40 students",
        "2015:  90 students, 2016: 70students",
        "2015:  90 students, 2016: 35 students",
        "2015:  50  students, 2016: 30 students"
    };
    while (true) {
        cout << "\nMake a choice to know more about the field:\n";
        cout << "1. Introduction to the field\n";
        cout << "2. Background you should have \n";
        cout << "3. Workplaces and salary amount\n";
        cout << "4. Last two years' cutting points\n";
        cout << "5. Last two years' maximum student capacity\n";
        cout << "6. Go back to field selection\n";
        cout << "Enter your choice: ";
        int subChoice;
        cin >> subChoice;
        if (subChoice == 6) {
            return; // Go back to field selection
        }
        if (field >= 1 && field <= 8) {
            switch (subChoice) {
                case 1:
                    cout << "\nIntroduction: " << introduction[field - 1] << "\n";
                    break;
                case 2:
                    cout << "\nBackground: " << background[field - 1] << "\n";
                    break;
                case 3:
                    cout << "\nWorkplaces and Salary: " << workplaces[field - 1] << "\n";
                    break;
                case 4:
                    cout << "\nCutting Points: " << cuttingPoints[field - 1] << "\n";
                    break;
                case 5:
                    cout << "\nStudent Capacity: " << studentCapacity[field - 1] << "\n";
                    break;
                default:
                    cout << "Invalid choice. Try again.\n";
            }
        } else {
            cout << "Invalid field selected. Try again.\n";
        }
    }
}
// Functions to display Informatics and Engineering fields
void showInformaticsFields() {
    while (true) {
        int fieldChoice;
        cout << "\nYou have selected Informatics Fields. The available fields are:\n";
        cout << "1. Information System\n";
        cout << "2. Information Technology\n";
        cout << "3. Computer Science\n";
        cout << "4. Go back to main selection\n";
        cout << "Enter your choice: ";
        cin >> fieldChoice;
        if (fieldChoice == 4) return; // Go back to main selection

        if (fieldChoice >= 1 && fieldChoice <= 3) {
            displayFieldDetails(fieldChoice);
            break; // Exit the loop after displaying the field details
        } else {
            cout << "Invalid choice. Try again.\n";
        }
    }
}
void showEngineeringFields() {
    while (true) {
        int fieldChoice;
        cout << "\nYou have selected Engineering Fields. The available fields are:\n";
        cout << "1. Electrical and Computer Engineering\n";
        cout << "2. Biomedical Engineering\n";
        cout << "3. Civil Engineering\n";
        cout << "4. Mechanical Engineering\n";
        cout << "5. Construction Management\n";
        cout << "6. Go back to main selection\n";
        cout << "Enter your choice: ";
        cin >> fieldChoice;
        if (fieldChoice == 6) return; // Go back to main selection
        switch (fieldChoice) {
            case 1: case 2: case 3: case 4: case 5:
                displayFieldDetails(fieldChoice + 3); // Adjust field number for Engineering
                break;
            default:
                cout << "Invalid choice. Try again.\n";
        }
        break; // Exit the loop after displaying the field details
    }
}
//code for selecting final choice
void finalchoice(){
	while(true){
		int choice;
		cout<<"CHOOSE FIELD YOU WOULD LIKE TO JOIN\n";
		cout<<"1.INFORMATION SYSTEM\n";
		cout<<"2.INFORMATION TECHNOLOGY\n";
		cout<<"3.COMPUTER  SCIENCE\n";
		cout<<"4.ELECTRICAL AND COMPUTER ENGINEERING\n";
		cout<<"5.BIOMEDICAL ENGINEERING\n";
		cout<<"6.CIVIL ENGINEERING\n";
		cout<<"7.MECHANICAL ENGINEERING\n";
		cout<<"8.CONSTRUCTION MANEGMENT\n";
		cout<<"9.back to main\n";
		cout<<"ENTER YOUR CHOICE"<<endl;
		int choices[3];
	 ofstream outfile("student_data.txt", ios::app);
		for(int i=0;i<3;i++){
			cout<<"enter your choice for field #"<<i+1<<":";
			cin>>choice;
			if(choice==9){
			cout<<"return to main menu"<<endl;
			outfile.close();
			return ;
		}
			choices[i]=choice;
		}	
		if(!outfile.is_open()){	
			cout<<"error couldn't open file for writing"<<endl;
			return;
		}
		cout<<"you have choosen the following fields"<<endl;
		for(int i=0;i<3;i++){
                   switch(choices[i]){
		       case 1:
		       	cout<<"1.INFORMATION SYSTEM"<<endl;
			outfile<<"INFORMATION SYSTEM"<<endl;;	   
			  break; 
			case 2:
			cout<<"2.INFORMATION TECHNOLOGY"<<endl;	
			outfile<<"INFORMATION TECHNOLOGY"<<endl;;	   
			  break; 
		        case 3:
		        cout<<"3.COMPUTER SCIENCE"<<endl;	
			outfile<<"COMPUTER SCIENCE"<<endl;;	   
			  break;
		        case 4:
		        cout<<"4.ELECTRICAL AND COMPUTER ENGINEERING"<<endl;	
			outfile<<"ELECTRICAL AND COMPUTER ENGINEERING"<<endl;;	   
			  break;
		        case 5:
		        cout<<"5.BIOMEDICAL ENGINEERING"<<endl;	
			outfile<<"BIOMEDICAL ENGINEERING"<<endl;;	   
			  break;
		        case 6:
		        cout<<"6.CIVIL ENGINEERING"<<endl;	
			outfile<<"CIVIL ENGINEERING"<<endl;;	   
			  break;
		        case 7:
		        cout<<"7.MECHANICAL ENGINEERING"<<endl;	
			outfile<<"MECHANICAL ENGINEERING"<<endl;	   
			  break;
		         case 8:
		         cout<<"8.CONSTRUCTION MANEGMENT"<<endl;	
			outfile<<"CONSTRUCTION MANEGMENT"<<endl;	   
			  break;
		        default:
		     cout<<"invalid choice.enter between 1 and 9 "<<endl;
                          ;
		   }
		}
	cout<<"your choice have been saved to student_data.txt\n";	
		outfile.close();
		break;
	}
     }	
int main() {
	
	cout<<"\t\t\t\t*****************************************************"<<endl;
	cout<<"\t\t\t\tWELCOME TO IOT CAMPUS FIELD ADVISOR AND CHOICE SYSTEM"<<endl;
	cout<<"\t\t\t\t*****************************************************"<<endl;
	registrationAndLogin();//function call to handle registration/login
    Student student;
   // Display introduction text
    cout << "\t\t*********************************************************************************\n";
    cout << "\t\t\t\tWELCOME TO HAWASSA UNIVERSITY IOT CAMPUS \n";
    cout << "\t\t***********************************************************************************\n";
    cout << "\t\t\t\tTHIS IS RECOMMENDATION PLATFORM FOR PRE ENGINEERING STUDENTS\n";
    cout << "\t\t==================================================================================\n";
    string response;  // Initialize response here for the rating system before switch
    // Main menu
    while (true) {
        cout << "\nChoose one of the following options:\n";
        cout << "1. Informatics Fields\n";
        cout << "2. Engineering Fields\n";
        cout << "3. Ready to choose\n";
        cout<<"4.Exit\n";
        cout << "Enter your choice: ";
        int choice;
        cin >> choice;
        switch (choice) {
            case 1:
                showInformaticsFields();
                break;
            case 2:
                showEngineeringFields();
                break;
            case 3:
                 finalchoice();
                break;
            case 4:
                cout << "\nHave you finished asking for information? (yes/no): ";
                cin >> response;
                if (response == "yes") {
                    cout << "Please rate the program (out of 10): ";
                    cin >> student.rating;
                    if( student.rating<10)
                    {

		    writeToFile(&student); // Save student data and rating
		    
                    cout << "Thank you! Your feedback has been recorded. Exiting...\n";}
                    exit(0);
		   
                } else {
                	cout<<"your rating is invalid!!";}
                	
                    break; // Show the menu again
                
            default:
                cout << "Invalid choice. Try again.\n";
                break; 
        }
    }
}