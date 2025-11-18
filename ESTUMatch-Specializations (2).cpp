#include <iostream>
#include <algorithm>
using namespace std;

string selectedHobbies[25], selectedInterest[33], selectedSubs[13];
int hobbyCount = 0, interestCount = 0, subsCount = 0;

void resetSelections() {
    hobbyCount = 0;
    interestCount = 0;
    subsCount = 0;
}

void hobbies() {
    string hobbies[25] = {"Programming", "DIY (Do It Yourself)", "Painting", "Writing", "Sports",
                        "Drawing", "Content Creation", "Singing", "Cooking", "Filmmaking",
                        "Hiking", "Arts and Crafts", "Sewing", "Teaching", "Chess",
                        "Woodworking", "3D Modelling", "Gaming", "Dancing", "Public Speaking",
                        "Puzzles", "Graphic Design", "Event Planning", "Gardening", "Storytelling"
    };
    
    sort(hobbies, hobbies + 25);
    
    int hobbyChoice;
    cout << "\nChoose your hobbies from the options below (type 0 to finish): \n" << endl;
    for (int i = 0; i < 25; i++) {
        cout << i + 1 << ". " << hobbies[i] << "\n";
    }
    
    cout << endl;
    while (hobbyCount < 25) {
        cout << "Hobbies: ";
        cin >> hobbyChoice;
        
        if (cin.fail()) {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "Invalid input. Please enter a number." << endl;
            continue;
        }
        
        if (hobbyChoice == 0) {
            break;
        }
        if (hobbyChoice >= 1 && hobbyChoice <= 25) {
            selectedHobbies[hobbyCount++] = hobbies[hobbyChoice - 1];
        }
        else {
            cout << "Invalid choice. Please select a number between 1-25 or 0 to finish." << endl;
        }
    }
}

void interest() {
    string interest[33] = {"Digital Learning Platforms", "Science", "Arts", "Literature", "Photography",
                        "Music", "Fitness", "Linguistics", "Environmental Conservation", "Travel",
                        "Anthropology", "Sustainable Development", "Archeology", "Robotics", "Mathematics",
                        "Bookkeeping", "Urban Planning", "Business Analytics", "Market Trends", "Leadership",
                        "Finance", "Artificial Intelligence", "Internet of Things", "Cybersecurity", "Electronics",
                        "Technical Design", "Mechanical Systems", "History", "Animal Science", "Technology",
                        "Biomedical Engineering", "Geology", "Psychology"
    };
    
    sort(interest, interest + 33);
    
    int interestChoice;
    cout << "Choose your interest/s from the options below (type 0 to finish): \n" << endl;
    for (int i = 0; i < 33; i++) {
        cout << i + 1 << ". " << interest[i] << "\n";
    }
    
    cout << endl;
    while (interestCount < 33) {
        cout << "Interest: ";
        cin >> interestChoice;
        
        if (cin.fail()) {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "Invalid input. Please enter a number." << endl;
            continue;
        }
        
        if (interestChoice == 0) {
            break;
        }
        if (interestChoice >= 1 && interestChoice <= 33) {
            selectedInterest[interestCount++] = interest[interestChoice - 1];
        }
        else {
            cout << "Invalid choice. Please select a number between 1-33 or 0 to finish." << endl;
        }
    }
}

void strongSubs() {
    string subs[13] = {"Science", "History", "Humanities", "Languages", "Literature",
                    "Social Sciences", "Mathematics", "Geography", "Chemistry", "Physics",
                    "Biology", "Psychology", "Technology"
    };
    
    sort(subs, subs + 13);
    
    int subsChoice;
    cout << "Choose your strongest subject/s related to the options below (type 0 to finish): \n" << endl;
    for (int i = 0; i < 13; i++) {
        cout << i + 1 << ". " << subs[i] << "\n";
    }
    
    cout << endl;
    while (subsCount < 13) {
        cout << "Strongest Subjects: ";
        cin >> subsChoice;
        
        if (cin.fail()) {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "Invalid input. Please enter a number." << endl;
            continue;
        }
        
        if (subsChoice == 0) {
            break;
        }
        if (subsChoice >= 1 && subsChoice <= 13) {
            selectedSubs[subsCount++] = subs[subsChoice - 1];
        }
        else {
            cout << "Invalid choice. Please select a number between 1-13 or 0 to finish." << endl;
        }
    }
}

bool contains(string arr[], int size, string value) {
    for (int i = 0; i < size; i++) {
        if (arr[i] == value) {
            return true;
        }
    }
    return false;
}

void displaySelectionProfile(const string& name, const string& dept, const string& program) {
    cout << endl << "============= Student Profile =============" << endl;
    cout << "Name:\t\t" << name << endl;
    cout << "Department:\t" << dept << endl;
    cout << "Program:\t" << program << endl;
    
    cout << "\nHobbies:\n";
    if (hobbyCount > 0) {
        for (int i = 0; i < hobbyCount; i++) {
            cout << "- " << selectedHobbies[i] << "\n";
        }
    } else {
        cout << "No hobbies selected.\n";
    }
    
    cout << "\nInterests:\n";
    if (interestCount > 0) {
        for (int i = 0; i < interestCount; i++) {
            cout << "- " << selectedInterest[i] << "\n";
        }
    } else {
        cout << "No interests selected.\n";
    }
    
    cout << "\nStrong Subjects:\n";
    if (subsCount > 0) {
        for (int i = 0; i < subsCount; i++) {
            cout << "- " << selectedSubs[i] << "\n";
        }
    } else {
        cout << "No strong subjects selected.\n";
    }
}

int main() {
    char toRestart;
    
    do {
        resetSelections();
        
        cout << "\nWelcome to ESTUMatch: Pathway Finder!\nLet's find your ideal academic path...";
        
        string name, dept;
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        
        cout << "\nName: ";
        getline(cin, name);
        
        cout << "Department: ";
        getline(cin, dept);
        
        string program[10] = {
            "BS Civil Engineering", "BS Electrical Engineering", "BS Electronics Engineering", "BS Business Administration",
            "BS Computer Science", "BS Information Technology", "BS Industrial Technology", "BS Agriculture",
            "Bachelor of Secondary Education", "Bachelor of Technical-Vocational Teacher Education"
        };
        
        sort(program, program + 10);
        
        int progChoice;
        bool validChoice = false;
        
        while (!validChoice) {
            cout << "\nChoose your program from the options below:\n" << endl;
            for (int i = 0; i < 10; i++) {
                cout << i + 1 << ". " << program[i] << "\n";
            }
            cout << "\nProgram: ";
            cin >> progChoice;
            
            if (cin.fail() || progChoice < 1 || progChoice > 10) {
                cin.clear();
                cin.ignore(numeric_limits<streamsize>::max(), '\n');
                cout << "\nInvalid choice. Please select a number between 1-10." << endl;
                continue;
            }
            
            validChoice = true;
            
            hobbies();
            cout << endl;
            interest();
            cout << endl;
            strongSubs();
            cout << endl;
            
            displaySelectionProfile(name, dept, program[progChoice - 1]);
            cout << "\nRecommended specialization: \n";
            
    bool hasRecommendation = false;
    switch (progChoice){
        case 1: // BS Agriculture
            if (contains(selectedHobbies, hobbyCount, "Hiking") || contains(selectedHobbies, hobbyCount, "Storytelling")) {
                if (contains(selectedInterest, interestCount, "Animal Science") || contains(selectedInterest, interestCount, "Sustainable Development") || contains(selectedInterest, interestCount, "Biomedical Engineering")) {
                    if (contains(selectedSubs, subsCount, "Biology") || contains(selectedSubs, subsCount, "Science") || contains(selectedSubs, subsCount, "Social Sciences")) {
                        cout << "Major in Animal Science\n";
                        hasRecommendation = true;
                    }
                }
            }
            
            if (contains(selectedHobbies, hobbyCount, "Gardening") || contains(selectedHobbies, hobbyCount, "Arts and Crafts") || contains(selectedHobbies, hobbyCount, "DIY (Do It Yourself)") || contains(selectedHobbies, hobbyCount, "Cooking")) {
                if (contains(selectedInterest, interestCount, "Technology") || contains(selectedInterest, interestCount, "Urban Planning") || contains(selectedInterest, interestCount, "Arts")) {
                    if (contains(selectedSubs, subsCount, "Biology") || contains(selectedSubs, subsCount, "Chemistry") || contains(selectedSubs, subsCount, "Geography") || contains(selectedSubs, subsCount, "History")) {
                        cout << "Major in Crop Science\n";
                        hasRecommendation = true;
                    }
                }
            }

            if (!hasRecommendation) {
                cout << "It seems that your current combination of Hobbies, Interests, and Strong Subjects does not perfectly align with the available tracks in our program." << endl;
                cout << "However, there are many exciting fields worth exploring that might suit your skills and passions. Here are a few suggestions:\n";
                cout << "- Science, Biology, and Chemistry:\n";
                cout << "\t~ Explore topics and activities related to Animal Sciences or dive into areas connected to Crop Sciences\n";
                cout << "Keep an open mind, and don't hesitate to delve into new subjects or discover interdisciplinary options!" << endl;
            }
            break;
        case 2: //BS Business Administration
            if (contains(selectedHobbies, hobbyCount, "Public Speaking") || contains(selectedHobbies, hobbyCount, "Chess")) {
                if (contains(selectedInterest, interestCount, "Market Trends") || contains(selectedInterest, interestCount, "Business Analytics") || contains(selectedInterest, interestCount, "Finance")) {
                    if (contains(selectedSubs, subsCount, "Mathematics") || contains(selectedSubs, subsCount, "Social Sciences") || contains(selectedSubs, subsCount, "History")) {
                        cout << "Major in Business Economics\n";
                        hasRecommendation = true;
                    }
                }
            }
            
            if (contains(selectedHobbies, hobbyCount, "Chess") || contains(selectedHobbies, hobbyCount, "Bookkeeping") || contains(selectedHobbies, hobbyCount, "Teaching")) {
                if (contains(selectedInterest, interestCount, "Market Trends") || contains(selectedInterest, interestCount, "Finance") || contains(selectedInterest, interestCount, "Leadership")) {
                    if (contains(selectedSubs, subsCount, "Mathematics") || contains(selectedSubs, subsCount, "Social Sciences") || contains(selectedSubs, subsCount, "Psychology")) {
                        cout << "Major in Financial Management\n";
                        hasRecommendation = true;
                    }
                }
            }
            
            if (contains(selectedHobbies, hobbyCount, "Teaching") || contains(selectedHobbies, hobbyCount, "Public Speaking") || contains(selectedHobbies, hobbyCount, "Event Planning")) {
                if (contains(selectedInterest, interestCount, "Finance") || contains(selectedInterest, interestCount, "Psychology") || contains(selectedInterest, interestCount, "Leadership")) {
                    if (contains(selectedSubs, subsCount, "Social Sciences") || contains(selectedSubs, subsCount, "Literature") || contains(selectedSubs, subsCount, "Psychology") || contains(selectedSubs, subsCount, "Humanities")) {
                        cout << "Major in Human Resource Management\n";
                        hasRecommendation = true;
                    }
                }
            }
            
            if (contains(selectedHobbies, hobbyCount, "Content Creation") || contains(selectedHobbies, hobbyCount, "Public Speaking") || contains(selectedHobbies, hobbyCount, "Storytelling")) {
                if (contains(selectedInterest, interestCount, "Market Trends") || contains(selectedInterest, interestCount, "Finance") || contains(selectedInterest, interestCount, "Business Analytics")) {
                    if (contains(selectedSubs, subsCount, "Social Sciences") || contains(selectedSubs, subsCount, "Mathematics") || contains(selectedSubs, subsCount, "Psychology")) {
                        cout << "Major in Marketing Management\n";
                        hasRecommendation = true;
                    }
                }
            }
            
            if (contains(selectedHobbies, hobbyCount, "Puzzles") || contains(selectedHobbies, hobbyCount, "Chess") || contains(selectedHobbies, hobbyCount, "DIY (Do It Yourself)")) {
                if (contains(selectedInterest, interestCount, "Robotics") || contains(selectedInterest, interestCount, "Artificial Intelligence") || contains(selectedInterest, interestCount, "Technology") || contains(selectedInterest, interestCount, "Leadership")) {
                    if (contains(selectedSubs, subsCount, "Mathematics") || contains(selectedSubs, subsCount, "Technology") || contains(selectedSubs, subsCount, "Social Sciences") || contains(selectedSubs, subsCount, "Humanities")) {
                        cout << "Major in Operations Management\n";
                        hasRecommendation = true;
                    }
                }
            }
            
            if (!hasRecommendation) {
                cout << "Your current combination of Hobbies, Interests, and Strong Subjects doesn’t align with our program's tracks." << endl;
                cout << "Consider exploring fields like Mathematics, Technology, Finance, Social Sciences, or Psychology. For example:\n";
                cout << "\t~ Business Economics, Financial Management, HR Management, Marketing, or Operations Management.\n";
                cout << "Stay open-minded and explore new or interdisciplinary options!" << endl;
            }
            break;
        case 3: //BS Civil Engineering
            if (contains(selectedHobbies, hobbyCount, "Gardening") || contains(selectedHobbies, hobbyCount, "DIY (Do It Yourself)") || contains(selectedHobbies, hobbyCount, "Hiking")) {
                if (contains(selectedInterest, interestCount, "Environmental Conservation") || contains(selectedInterest, interestCount, "Urban Planning") || contains(selectedInterest, interestCount, "Geology") || contains(selectedInterest, interestCount, "Technology")) {
                    if (contains(selectedSubs, subsCount, "Chemistry") || contains(selectedSubs, subsCount, "Physics") || contains(selectedSubs, subsCount, "Mathematics")) {
                        cout << "Water Resources Engineering Track\n";
                        hasRecommendation = true;
                    }
                }
            }
            
            if (contains(selectedHobbies, hobbyCount, "3D Modelling") || contains(selectedHobbies, hobbyCount, "DIY (Do It Yourself)") || contains(selectedHobbies, hobbyCount, "Drawing")) {
                if (contains(selectedInterest, interestCount, "Robotics") || contains(selectedInterest, interestCount, "Urban Planning") || contains(selectedInterest, interestCount, "Mechanical Systems") || contains(selectedInterest, interestCount, "Travel")) {
                    if (contains(selectedSubs, subsCount, "Physics") || contains(selectedSubs, subsCount, "Geography") || contains(selectedSubs, subsCount, "Mathematics")) {
                        cout << "Transportation Engineering Track\n";
                        hasRecommendation = true;
                    }
                }
            }
            
            if (contains(selectedHobbies, hobbyCount, "Woodworking") || contains(selectedHobbies, hobbyCount, "DIY (Do It Yourself)") || contains(selectedHobbies, hobbyCount, "3D Modelling") || contains(selectedHobbies, hobbyCount, "Puzzles")) {
                if (contains(selectedInterest, interestCount, "Technical Design") || contains(selectedInterest, interestCount, "Mechanical Systems") || contains(selectedInterest, interestCount, "Urban Planning") || contains(selectedInterest, interestCount, "Environmental Conservation") || contains(selectedInterest, interestCount, "Technology") || contains(selectedInterest, interestCount, "Electronics")) {
                    if (contains(selectedSubs, subsCount, "Physics") || contains(selectedSubs, subsCount, "Chemistry") || contains(selectedSubs, subsCount, "Mathematics") || contains(selectedSubs, subsCount, "Geography")) {
                        cout << "Structural Engineering Track\n";
                        hasRecommendation = true;
                    }
                }
            }
        
            if (contains(selectedHobbies, hobbyCount, "Woodworking") || contains(selectedHobbies, hobbyCount, "DIY (Do It Yourself)") || contains(selectedHobbies, hobbyCount, "Event Planning") || contains(selectedHobbies, hobbyCount, "3D Modelling") || contains(selectedHobbies, hobbyCount, "Drawing")) {
                if (contains(selectedInterest, interestCount, "Leadership") || contains(selectedInterest, interestCount, "Business Analytics") || contains(selectedInterest, interestCount, "Urban Planning") || contains(selectedInterest, interestCount, "Technology") || contains(selectedInterest, interestCount, "Geology") || contains(selectedInterest, interestCount, "Leadership")) {
                    if (contains(selectedSubs, subsCount, "Social Sciences") || contains(selectedSubs, subsCount, "Chemistry") || contains(selectedSubs, subsCount, "Mathematics") || contains(selectedSubs, subsCount, "Technology") || contains(selectedSubs, subsCount, "Geography") || contains(selectedSubs, subsCount, "Physics")) {
                        cout << "Construction Engineering and Management Track\n";
                        hasRecommendation = true;
                    }
                }
            }
            
            if (contains(selectedHobbies, hobbyCount, "Gardening") || contains(selectedHobbies, hobbyCount, "DIY (Do It Yourself)") || contains(selectedHobbies, hobbyCount, "Hiking") || contains(selectedHobbies, hobbyCount, "Drawing") || contains(selectedHobbies, hobbyCount, "3D Modelling")) {
                if (contains(selectedInterest, interestCount, "Geology") || contains(selectedInterest, interestCount, "Environmental Conservation") || contains(selectedInterest, interestCount, "Urban Planning") || contains(selectedInterest, interestCount, "Technology") || contains(selectedInterest, interestCount, "Environmental Conservation")) {
                    if (contains(selectedSubs, subsCount, "Physics") || contains(selectedSubs, subsCount, "Geography") || contains(selectedSubs, subsCount, "Mathematics") || contains(selectedSubs, subsCount, "Science")) {
                        cout << "Geotechnical Engineering Track\n";
                        hasRecommendation = true;
                    }
                }
            }
            
            if (!hasRecommendation) {
                cout << "Your combination of Hobbies, Interests, and Strong Subjects doesn’t align with our tracks." << endl;
                cout << "Consider exploring fields like Mathematics, Technology, Chemistry, and Geography. For example:\n";
                cout << "\t~ Water Resources, Transportation, Structural, Construction, or Geotechnical Engineering.\n";
                cout << "Stay curious and explore interdisciplinary opportunities!" << endl;
            }
            break;
        case 4: //BS Computer Science
            cout << "\nElectives(3):";
            if (contains(selectedHobbies, hobbyCount, "Programming") || contains(selectedHobbies, hobbyCount, "3D Modelling") || contains(selectedHobbies, hobbyCount, "Graphic Design") || contains(selectedHobbies, hobbyCount, "Gaming") || contains(selectedHobbies, hobbyCount, "Arts and Crafts")) {
                if (contains(selectedInterest, interestCount, "Photography") || contains(selectedInterest, interestCount, "Internet of Things") || contains(selectedInterest, interestCount, "Technology") || contains(selectedInterest, interestCount, "Science")|| contains(selectedInterest, interestCount, "Robotics") || contains(selectedInterest, interestCount, "Artificial Intelligence") || contains(selectedInterest, interestCount, "Mechanical Systems")) {
                    if (contains(selectedSubs, subsCount, "Science") || contains(selectedSubs, subsCount, "Technology") || contains(selectedSubs, subsCount, "Mathematics")) {
                        cout << "Computational Science, Graphics and Visual Computing, Systems Fundamentals\n";
                        hasRecommendation = true;
                    }
                }
            }
            
            if (contains(selectedHobbies, hobbyCount, "Programming") || contains(selectedHobbies, hobbyCount, "Gaming")) {
                if (contains(selectedInterest, interestCount, "Technology") || contains(selectedInterest, interestCount, "Internet of Things") || contains(selectedInterest, interestCount, "Technical Design") || contains(selectedInterest, interestCount, "Science")|| contains(selectedInterest, interestCount, "Electronics") || contains(selectedInterest, interestCount, "Artificial Intelligence")) {
                    if (contains(selectedSubs, subsCount, "Science") || contains(selectedSubs, subsCount, "Technology") || contains(selectedSubs, subsCount, "Mathematics")) {
                        cout << "Parallel and Distributed Computing, Computer Networking 2, Computer Networking 3\n";
                        hasRecommendation = true;
                    }
                }
            }
            
            if (contains(selectedHobbies, hobbyCount, "Programming") || contains(selectedHobbies, hobbyCount, "Gaming") || contains(selectedHobbies, hobbyCount, "Puzzles") || contains(selectedHobbies, hobbyCount, "3D Modelling")) {
                if (contains(selectedInterest, interestCount, "Technology") || contains(selectedInterest, interestCount, "Internet of Things") || contains(selectedInterest, interestCount, "Mechanical Systems") || contains(selectedInterest, interestCount, "Science")|| contains(selectedInterest, interestCount, "Market Trends") || contains(selectedInterest, interestCount, "Artificial Intelligence") || contains(selectedInterest, interestCount, "Cybersecurity")) {
                    if (contains(selectedSubs, subsCount, "Science") || contains(selectedSubs, subsCount, "Technology") || contains(selectedSubs, subsCount, "Mathematics")) {
                        cout << "Internet-of-Things (IoT), Cloud Computing, Cybersecurity, Software Quality Assurance\n";
                        hasRecommendation = true;
                    }
                }
            }
            
            if (!hasRecommendation) {
                cout << "Your current combination of Hobbies, Interests, and Strong Subjects doesn’t align with our program's tracks." << endl;
                cout << "Consider exploring exciting fields like Technology, Science, Programming, IoT, or Graphic Design. For instance:\n";
                cout << "\t~ Start with foundational electives in Programming\n";
                cout << "\t~ Explore introductory courses in Cybersecurity or AI\n";
                cout << "\t~ Consider Systems Fundamentals for broad knowledge\n";
                cout << "Keep an open mind and explore new subjects or interdisciplinary options!" << endl;
            }
            break;
        case 5: //BS Electrical Engineering
            if (contains(selectedHobbies, hobbyCount, "Puzzles") || contains(selectedHobbies, hobbyCount, "DIY (Do It Yourself)") || contains(selectedHobbies, hobbyCount, "Robotics") || contains(selectedHobbies, hobbyCount, "Programming") || contains(selectedHobbies, hobbyCount, "3D Modelling") || contains(selectedHobbies, hobbyCount, "Gaming")) {
                if (contains(selectedInterest, interestCount, "Robotics") || contains(selectedInterest, interestCount, "Internet of Things") || contains(selectedInterest, interestCount, "Artificial Intelligence") || contains(selectedInterest, interestCount, "Technology") || contains(selectedInterest, interestCount, "Mechanical Systems") || contains(selectedInterest, interestCount, "Electronics") || contains(selectedInterest, interestCount, "Technical Design")) {
                    if (contains(selectedSubs, subsCount, "Science") || contains(selectedSubs, subsCount, "Mathematics") || contains(selectedSubs, subsCount, "Physics") || contains(selectedSubs, subsCount, "Chemistry") || contains(selectedSubs, subsCount, "Technology")) {
                        cout << "Major in Machine Automation & Process Control\n";
                        hasRecommendation = true;
                    }
                }
            }
            
            if (contains(selectedHobbies, hobbyCount, "Programming") || contains(selectedHobbies, hobbyCount, "DIY (Do It Yourself)") || contains(selectedHobbies, hobbyCount, "Hiking") || contains(selectedHobbies, hobbyCount, "Drawing") || contains(selectedHobbies, hobbyCount, "3D Modelling") || contains(selectedHobbies, hobbyCount, "Woodworking")) {
                if (contains(selectedInterest, interestCount, "Sustainable Development") || contains(selectedInterest, interestCount, "Electronics") || contains(selectedInterest, interestCount, "Environmental Conservation") || contains(selectedInterest, interestCount, "Technology") || contains(selectedInterest, interestCount, "Travel") || contains(selectedInterest, interestCount, "Mechanical Systems") || contains(selectedInterest, interestCount, "Technical Design") || contains(selectedInterest, interestCount, "Geology")) {
                    if (contains(selectedSubs, subsCount, "Physics") || contains(selectedSubs, subsCount, "Mathematics") || contains(selectedSubs, subsCount, "Chemistry") || contains(selectedSubs, subsCount, "Science") || contains(selectedSubs, subsCount, "Technology") || contains(selectedSubs, subsCount, "Geography")) {
                        cout << "Major in Renewable Energy Resource Design\n";
                        hasRecommendation = true;
                    }
                }
            }
            
            if (!hasRecommendation) {
                cout << "Your Hobbies, Interests, and Strong Subjects don’t fully align with our tracks." << endl;
                cout << "Consider exploring exciting fields like Technology, Science, Programming, Physics, Robotics, and Chemistry. For instance:\n";
                cout << "\t~ Machine Automation & Process Control\n";
                cout << "\t~ Renewable Energy Resource Design\n";
                cout << "Stay curious and explore interdisciplinary opportunities!" << endl;
            }
            break;
        case 6: //BS Electronics Engineering
            if (contains(selectedHobbies, hobbyCount, "Programming") || contains(selectedHobbies, hobbyCount, "DIY (Do It Yourself)") || contains(selectedHobbies, hobbyCount, "Gaming") || contains(selectedHobbies, hobbyCount, "Puzzles") || contains(selectedHobbies, hobbyCount, "3D Modelling") || contains(selectedHobbies, hobbyCount, "Chess")) {
                if (contains(selectedInterest, interestCount, "Internet of Things") || contains(selectedInterest, interestCount, "Cybersecurity") || contains(selectedInterest, interestCount, "Artificial Intelligence") || contains(selectedInterest, interestCount, "Electronics") || contains(selectedInterest, interestCount, "Technology") || contains(selectedInterest, interestCount, "Technical Design")) {
                        if (contains(selectedSubs, subsCount, "Science") || contains(selectedSubs, subsCount, "Mathematics") || contains(selectedSubs, subsCount, "Physics") || contains(selectedSubs, subsCount, "Technology") || contains(selectedSubs, subsCount, "Social Sciences")) {
                        cout << "Major in Computer Communications\n";
                        hasRecommendation = true;
                    }
                }
            }
            
            if (contains(selectedHobbies, hobbyCount, "Woodworking") || contains(selectedHobbies, hobbyCount, "DIY (Do It Yourself)") || contains(selectedHobbies, hobbyCount, "3D Modelling") || contains(selectedHobbies, hobbyCount, "Puzzles")) {
                if (contains(selectedInterest, interestCount, "Artificial Intelligence") || contains(selectedInterest, interestCount, "Technology") || contains(selectedInterest, interestCount, "Electronics") || contains(selectedInterest, interestCount, "Robotics") || contains(selectedInterest, interestCount, "Mechanical Systems") || contains(selectedInterest, interestCount, "Technical Design")) {
                    if (contains(selectedSubs, subsCount, "Technology") || contains(selectedSubs, subsCount, "Mathematics") || contains(selectedSubs, subsCount, "Physics") || contains(selectedSubs, subsCount, "Science")) {
                        cout << "Major in Microelectronics\n";
                        hasRecommendation = true;
                    }
                }
            }
            
            if (contains(selectedHobbies, hobbyCount, "Programming") || contains(selectedHobbies, hobbyCount, "DIY (Do It Yourself)") || contains(selectedHobbies, hobbyCount, "Chess") || contains(selectedHobbies, hobbyCount, "Puzzles") || contains(selectedHobbies, hobbyCount, "3D Modelling") || contains(selectedHobbies, hobbyCount, "Drawing") || contains(selectedHobbies, hobbyCount, "Woodworking")) {
                if (contains(selectedInterest, interestCount, "Internet of Things") || contains(selectedInterest, interestCount, "Cybersecurity") || contains(selectedInterest, interestCount, "Technical Design") || contains(selectedInterest, interestCount, "Mechanical Systems") || contains(selectedInterest, interestCount, "Artificial Intelligence") || contains(selectedInterest, interestCount, "Geology") || contains(selectedInterest, interestCount, "Sustainable Development") || contains(selectedInterest, interestCount, "Urban Planning") || contains(selectedInterest, interestCount, "Electronics") || contains(selectedInterest, interestCount, "Environmental Conservation")) {
                    if (contains(selectedSubs, subsCount, "Science") || contains(selectedSubs, subsCount, "Mathematics") || contains(selectedSubs, subsCount, "Physics") || contains(selectedSubs, subsCount, "Technology") || contains(selectedSubs, subsCount, "Geography")) {
                        cout << "Major in Telecommunications and Building Infrastructure\n";
                        hasRecommendation = true;
                    }
                }
            }
            
            if (!hasRecommendation) {
                cout << "Your Hobbies, Interests, and Strong Subjects don’t perfectly align with our tracks." << endl;
                cout << "Consider exploring fields like Technology, Science, AI, Physics, Robotics, and Electronics. For example:\n";
                cout << "\t~ Computer Communications\n";
                cout << "\t~ Microelectronics\n";
                cout << "\t~ Telecommunications and Building Infrastructure\n";
                cout << "Stay curious and explore interdisciplinary options!" << endl;
            }
            break;
        case 7: //BS Industrial Technology
            if (contains(selectedHobbies, hobbyCount, "Drawing") || contains(selectedHobbies, hobbyCount, "DIY (Do It Yourself)") || contains(selectedHobbies, hobbyCount, "Woodworking") || contains(selectedHobbies, hobbyCount, "Puzzles") || contains(selectedHobbies, hobbyCount, "3D Modelling") || contains(selectedHobbies, hobbyCount, "Gaming")) {
                if (contains(selectedInterest, interestCount, "Mechanical Systems") || contains(selectedInterest, interestCount, "Robotics") || contains(selectedInterest, interestCount, "Technical Design") || contains(selectedInterest, interestCount, "Technology") || contains(selectedInterest, interestCount, "Travel") || contains(selectedInterest, interestCount, "Electronics") || contains(selectedInterest, interestCount, "Artificial Intelligence") || contains(selectedInterest, interestCount, "Mathematics") || contains(selectedInterest, interestCount, "Urban Planning")) {
                    if (contains(selectedSubs, subsCount, "Technology") || contains(selectedSubs, subsCount, "Mathematics") || contains(selectedSubs, subsCount, "Physics") || contains(selectedSubs, subsCount, "Science") || contains(selectedSubs, subsCount, "Psychology")) {
                        cout << "Major in Automotive Technology\n";
                        hasRecommendation = true;
                    }
                }
            }
            
            if (contains(selectedHobbies, hobbyCount, "Drawing") || contains(selectedHobbies, hobbyCount, "DIY (Do It Yourself)") || contains(selectedHobbies, hobbyCount, "Woodworking") || contains(selectedHobbies, hobbyCount, "3D Modelling") || contains(selectedHobbies, hobbyCount, "Event Planning") || contains(selectedHobbies, hobbyCount, "Puzzles")) {
                if (contains(selectedInterest, interestCount, "Mechanical Systems") || contains(selectedInterest, interestCount, "Urban Planning") || contains(selectedInterest, interestCount, "Technical Design") || contains(selectedInterest, interestCount, "Technology") || contains(selectedInterest, interestCount, "Geology") || contains(selectedInterest, interestCount, "Sustainable Development") || contains(selectedInterest, interestCount, "Science")) {
                    if (contains(selectedSubs, subsCount, "Chemistry") || contains(selectedSubs, subsCount, "Mathematics") || contains(selectedSubs, subsCount, "Physics") || contains(selectedSubs, subsCount, "Technology") || contains(selectedSubs, subsCount, "Science")) {
                        cout << "Major in Civil Technology\n";
                        hasRecommendation = true;
                    }
                }
            }
            
            if (contains(selectedHobbies, hobbyCount, "Drawing") || contains(selectedHobbies, hobbyCount, "DIY (Do It Yourself)") || contains(selectedHobbies, hobbyCount, "Woodworking") || contains(selectedHobbies, hobbyCount, "3D Modelling") || contains(selectedHobbies, hobbyCount, "Puzzles") || contains(selectedHobbies, hobbyCount, "Chess") || contains(selectedHobbies, hobbyCount, "Programming")) {
                if (contains(selectedInterest, interestCount, "Mechanical Systems") || contains(selectedInterest, interestCount, "Internet of Things") || contains(selectedInterest, interestCount, "Technical Design") || contains(selectedInterest, interestCount, "Leadership") || contains(selectedInterest, interestCount, "Robotics") || contains(selectedInterest, interestCount, "Artificial Intelligence") || contains(selectedInterest, interestCount, "Technology") || contains(selectedInterest, interestCount, "Electronics") || contains(selectedInterest, interestCount, "Market Trends")) {
                    if (contains(selectedSubs, subsCount, "Chemistry") || contains(selectedSubs, subsCount, "Mathematics") || contains(selectedSubs, subsCount, "Physics") || contains(selectedSubs, subsCount, "Science") || contains(selectedSubs, subsCount, "Technology")) {
                        cout << "Major in Computer Technology\n";
                        hasRecommendation = true;
                    }
                }
            }
            
            if (contains(selectedHobbies, hobbyCount, "Drawing") || contains(selectedHobbies, hobbyCount, "DIY (Do It Yourself)") || contains(selectedHobbies, hobbyCount, "Graphic Design") || contains(selectedHobbies, hobbyCount, "3D Modelling") || contains(selectedHobbies, hobbyCount, "Chess") || contains(selectedHobbies, hobbyCount, "Puzzles")) {
                if (contains(selectedInterest, interestCount, "Mechanical Systems") || contains(selectedInterest, interestCount, "Electronics") || contains(selectedInterest, interestCount, "Technical Design") || contains(selectedInterest, interestCount, "Technology") || contains(selectedInterest, interestCount, "Sustainable Development") || contains(selectedInterest, interestCount, "Science")) {
                    if (contains(selectedSubs, subsCount, "Chemistry") || contains(selectedSubs, subsCount, "Mathematics") || contains(selectedSubs, subsCount, "Physics") || contains(selectedSubs, subsCount, "Technology") || contains(selectedSubs, subsCount, "Science")) {
                        cout << "Major in Drafting Technology\n";
                        hasRecommendation = true;
                    }
                }
            }
            
            if (contains(selectedHobbies, hobbyCount, "Drawing") || contains(selectedHobbies, hobbyCount, "DIY (Do It Yourself)") || contains(selectedHobbies, hobbyCount, "Woodworking") || contains(selectedHobbies, hobbyCount, "3D Modelling") || contains(selectedHobbies, hobbyCount, "Programming") || contains(selectedHobbies, hobbyCount, "Puzzles")) {
                if (contains(selectedInterest, interestCount, "Mechanical Systems") || contains(selectedInterest, interestCount, "Technical Design") || contains(selectedInterest, interestCount, "Technology") || contains(selectedInterest, interestCount, "Artificial Intelligence") || contains(selectedInterest, interestCount, "Sustainable Development") || contains(selectedInterest, interestCount, "Electronics")) {
                    if (contains(selectedSubs, subsCount, "Mathematics") || contains(selectedSubs, subsCount, "Physics") || contains(selectedSubs, subsCount, "Technology") || contains(selectedSubs, subsCount, "Science")) {
                        cout << "Major in Electrical Technology\n";
                        hasRecommendation = true;
                    }
                }
            }
            
            if (contains(selectedHobbies, hobbyCount, "Drawing") || contains(selectedHobbies, hobbyCount, "DIY (Do It Yourself)") || contains(selectedHobbies, hobbyCount, "3D Modelling") || contains(selectedHobbies, hobbyCount, "Programming") || contains(selectedHobbies, hobbyCount, "Puzzles")) {
                if (contains(selectedInterest, interestCount, "Mechanical Systems") || contains(selectedInterest, interestCount, "Technical Design") || contains(selectedInterest, interestCount, "Technology") || contains(selectedInterest, interestCount, "Artificial Intelligence") || contains(selectedInterest, interestCount, "Electronics") || contains(selectedInterest, interestCount, "Science")) {
                    if (contains(selectedSubs, subsCount, "Mathematics") || contains(selectedSubs, subsCount, "Physics") || contains(selectedSubs, subsCount, "Technology") || contains(selectedSubs, subsCount, "Science") || contains(selectedSubs, subsCount, "Chemistry")) {
                        cout << "Major in Electronics Technology\n";
                        hasRecommendation = true;
                    }
                }
            }
            
            if (contains(selectedHobbies, hobbyCount, "Cooking") || contains(selectedHobbies, hobbyCount, "Hiking") || contains(selectedHobbies, hobbyCount, "Gardening")) {
                if (contains(selectedInterest, interestCount, "Science") || contains(selectedInterest, interestCount, "Content Creation") || contains(selectedInterest, interestCount, "Photography") || contains(selectedInterest, interestCount, "Technology") || contains(selectedInterest, interestCount, "Animal Science") || contains(selectedInterest, interestCount, "Sustainable Development") || contains(selectedInterest, interestCount, "Travel") || contains(selectedInterest, interestCount, "Market Trends")) {
                    if (contains(selectedSubs, subsCount, "Chemistry") || contains(selectedSubs, subsCount, "Mathematics") || contains(selectedSubs, subsCount, "Humanities") || contains(selectedSubs, subsCount, "Technology") || contains(selectedSubs, subsCount, "Science")) {
                        cout << "Major in Food Technology\n";
                        hasRecommendation = true;
                    }
                }
            }
            
            if (contains(selectedHobbies, hobbyCount, "Drawing") || contains(selectedHobbies, hobbyCount, "DIY (Do It Yourself)") || contains(selectedHobbies, hobbyCount, "Woodworking") || contains(selectedHobbies, hobbyCount, "3D Modelling") || contains(selectedHobbies, hobbyCount, "Event Planning") || contains(selectedHobbies, hobbyCount, "Puzzles") || contains(selectedHobbies, hobbyCount, "Chess") || contains(selectedHobbies, hobbyCount, "Programming") || contains(selectedHobbies, hobbyCount, "Arts and Crafts")) {
                if (contains(selectedInterest, interestCount, "Mechanical Systems") || contains(selectedInterest, interestCount, "Electronics") || contains(selectedInterest, interestCount, "Technical Design") || contains(selectedInterest, interestCount, "Technology") || contains(selectedInterest, interestCount, "Robotics") || contains(selectedInterest, interestCount, "Sustainable Development") || contains(selectedInterest, interestCount, "Science")) {
                    if (contains(selectedSubs, subsCount, "Mathematics") || contains(selectedSubs, subsCount, "Physics") || contains(selectedSubs, subsCount, "Technology") || contains(selectedSubs, subsCount, "Science")) {
                        cout << "Major in Instrumentation and Control Technology\n";
                        hasRecommendation = true;
                    }
                }
            }
            
            if (contains(selectedHobbies, hobbyCount, "DIY (Do It Yourself)") || contains(selectedHobbies, hobbyCount, "Woodworking") || contains(selectedHobbies, hobbyCount, "3D Modelling") || contains(selectedHobbies, hobbyCount, "Puzzles")) {
                if (contains(selectedInterest, interestCount, "Mechanical Systems") || contains(selectedInterest, interestCount, "Technical Design") || contains(selectedInterest, interestCount, "Technology") || contains(selectedInterest, interestCount, "Science") || contains(selectedInterest, interestCount, "Robotics") || contains(selectedInterest, interestCount, "Artificial Intelligence") || contains(selectedInterest, interestCount, "Electronics")) {
                    if (contains(selectedSubs, subsCount, "Mathematics") || contains(selectedSubs, subsCount, "Physics") || contains(selectedSubs, subsCount, "Technology") || contains(selectedSubs, subsCount, "Science")) {
                        cout << "Major in Mechanical Technology\n";
                        hasRecommendation = true;
                    }
                }
            }
            
            if (contains(selectedHobbies, hobbyCount, "Programming") || contains(selectedHobbies, hobbyCount, "DIY (Do It Yourself)") || contains(selectedHobbies, hobbyCount, "Woodworking") || contains(selectedHobbies, hobbyCount, "3D Modelling") || contains(selectedHobbies, hobbyCount, "Puzzles")) {
                if (contains(selectedInterest, interestCount, "Mechanical Systems") || contains(selectedInterest, interestCount, "Mathematics") || contains(selectedInterest, interestCount, "Technical Design") || contains(selectedInterest, interestCount, "Technology") || contains(selectedInterest, interestCount, "Robotics") || contains(selectedInterest, interestCount, "Sustainable Development") || contains(selectedInterest, interestCount, "Science") || contains(selectedInterest, interestCount, "Artificial Intelligence") || contains(selectedInterest, interestCount, "Electronics")) {
                    if (contains(selectedSubs, subsCount, "Mathematics") || contains(selectedSubs, subsCount, "Physics") || contains(selectedSubs, subsCount, "Technology") || contains(selectedSubs, subsCount, "Science")) {
                        cout << "Major in Mechatronics Technology\n";
                        hasRecommendation = true;
                    }
                }
            }
            
            if (contains(selectedHobbies, hobbyCount, "DIY (Do It Yourself)") || contains(selectedHobbies, hobbyCount, "Woodworking") || contains(selectedHobbies, hobbyCount, "3D Modelling") || contains(selectedHobbies, hobbyCount, "Puzzles")) {
                if (contains(selectedInterest, interestCount, "Mechanical Systems") || contains(selectedInterest, interestCount, "Robotics") || contains(selectedInterest, interestCount, "Technical Design") || contains(selectedInterest, interestCount, "Technology") || contains(selectedInterest, interestCount, "Electronics") || contains(selectedInterest, interestCount, "Sustainable Development") || contains(selectedInterest, interestCount, "Science")) {
                    if (contains(selectedSubs, subsCount, "Chemistry") || contains(selectedSubs, subsCount, "Mathematics") || contains(selectedSubs, subsCount, "Technology") || contains(selectedSubs, subsCount, "Science")) {
                        cout << "Major in Welding and Fabrication Technology\n";
                        hasRecommendation = true;
                    }
                }
            }
            
            if (!hasRecommendation) {
                cout << "Your current combination of Hobbies, Interests, and Strong Subjects doesn’t align with our tracks." << endl;
                cout << "Consider exploring fields like Technology, Science, Chemistry, AI, Physics, IoT, Robotics, and Electronics. For example:\n";
                cout << "\t~ Automotive Technology\n";
                cout << "\t~ Civil Technology\n";
                cout << "\t~ Computer Technology\n";
                cout << "\t~ Drafting Technology\n";
                cout << "\t~ Electrical or Electronics Technology\n";
                cout << "\t~ Food Technology\n";
                cout << "\t~ Instrumentation and Control Technology\n";
                cout << "\t~ Mechanical or Mechatronics Technology\n";
                cout << "\t~ Welding and Fabrication Technology\n";
                cout << "Stay open-minded and explore interdisciplinary possibilities!" << endl;
            }
            break;
        case 8: //BS Information Technology
            if (contains(selectedHobbies, hobbyCount, "Programming") || contains(selectedHobbies, hobbyCount, "DIY (Do It Yourself)") || contains(selectedHobbies, hobbyCount, "Gaming") || contains(selectedHobbies, hobbyCount, "Chess") || contains(selectedHobbies, hobbyCount, "3D Modelling") || contains(selectedHobbies, hobbyCount, "Puzzles")) {
                if (contains(selectedInterest, interestCount, "Internet of Things") || contains(selectedInterest, interestCount, "Artificial Intelligence") || contains(selectedInterest, interestCount, "Cybersecurity") || contains(selectedInterest, interestCount, "Robotics") || contains(selectedInterest, interestCount, "Mathematics") || contains(selectedInterest, interestCount, "Technology") || contains(selectedInterest, interestCount, "Technical Design") || contains(selectedInterest, interestCount, "Electronics")) {
                    if (contains(selectedSubs, subsCount, "Science") || contains(selectedSubs, subsCount, "Mathematics") || contains(selectedSubs, subsCount, "Technology")) {
                        cout << "Network Technology Track\n";
                        hasRecommendation = true;
                    }
                }
            }
            
            if (contains(selectedHobbies, hobbyCount, "Programming") || contains(selectedHobbies, hobbyCount, "Chess") || contains(selectedHobbies, hobbyCount, "3D Modelling") || contains(selectedHobbies, hobbyCount, "Puzzles") || contains(selectedHobbies, hobbyCount, "Event Planning") || contains(selectedHobbies, hobbyCount, "Graphic Design") || contains(selectedHobbies, hobbyCount, "Public Speaking")) {
                if (contains(selectedInterest, interestCount, "Business Analytics") || contains(selectedInterest, interestCount, "Artificial Intelligence") || contains(selectedInterest, interestCount, "Cybersecurity") || contains(selectedInterest, interestCount, "Robotics") || contains(selectedInterest, interestCount, "Mathematics") || contains(selectedInterest, interestCount, "Technology") || contains(selectedInterest, interestCount, "Technical Design") || contains(selectedInterest, interestCount, "Market Trends")) {
                    if (contains(selectedSubs, subsCount, "Science") || contains(selectedSubs, subsCount, "Mathematics") || contains(selectedSubs, subsCount, "Technology") || contains(selectedSubs, subsCount, "Psychology") || contains(selectedSubs, subsCount, "Social Sciences") || contains(selectedSubs, subsCount, "Humanities")) {
                        cout << "Business Analytics Track\n";
                        hasRecommendation = true;
                    }
                }
            }
            
            if (contains(selectedHobbies, hobbyCount, "Content Creation") || contains(selectedHobbies, hobbyCount, "Storytelling") || contains(selectedHobbies, hobbyCount, "Programming") || contains(selectedHobbies, hobbyCount, "Event Planning") || contains(selectedHobbies, hobbyCount, "Teaching")) {
                if (contains(selectedInterest, interestCount, "Business Analytics") || contains(selectedInterest, interestCount, "Leadership") || contains(selectedInterest, interestCount, "Travel") || contains(selectedInterest, interestCount, "Market Trends") || contains(selectedInterest, interestCount, "Technology") || contains(selectedInterest, interestCount, "Psychology") || contains(selectedInterest, interestCount, "Artificial Intelligence")) {
                    if (contains(selectedSubs, subsCount, "Mathematics") || contains(selectedSubs, subsCount, "Social Sciences") || contains(selectedSubs, subsCount, "Psychology") || contains(selectedSubs, subsCount, "Technology")) {
                        cout << "Service Management Track\n";
                        hasRecommendation = true;
                    }
                }
            }
            
            if (!hasRecommendation) {
                cout << "Your current combination of Hobbies, Interests, and Strong Subjects doesn’t perfectly align with our tracks." << endl;
                cout << "Consider exploring fields like Technology, Science, Programming, Finance, Economics, and Psychology. For example:\n";
                cout << "\t~ Network Technology\n";
                cout << "\t~ Business Analytics\n";
                cout << "\t~ Service Management\n";
                cout << "Stay open-minded and explore interdisciplinary possibilities!" << endl;
            }
            break;
        case 9: //Bachelor of Secondary Education
            if (contains(selectedHobbies, hobbyCount, "Arts and Crafts") || contains(selectedHobbies, hobbyCount, "Puzzles") || contains(selectedHobbies, hobbyCount, "Chess") || contains(selectedHobbies, hobbyCount, "Teaching") || contains(selectedHobbies, hobbyCount, "Content Creation") || contains(selectedHobbies, hobbyCount, "Public Speaking") || contains(selectedHobbies, hobbyCount, "Event Planning") || contains(selectedHobbies, hobbyCount, "Storytelling")) {
                if (contains(selectedInterest, interestCount, "Linguistics") || contains(selectedInterest, interestCount, "Science") || contains(selectedInterest, interestCount, "Digital Learning Platforms") || contains(selectedInterest, interestCount, "Psychology") || contains(selectedInterest, interestCount, "Leadership") || contains(selectedInterest, interestCount, "Robotics") || contains(selectedInterest, interestCount, "Artificial Intelligence") || contains(selectedInterest, interestCount, "Environmental Conservation")) {
                    if (contains(selectedSubs, subsCount, "Science") || contains(selectedSubs, subsCount, "Mathematics") || contains(selectedSubs, subsCount, "Psychology") || contains(selectedSubs, subsCount, "Biology") || contains(selectedSubs, subsCount, "Chemistry") || contains(selectedSubs, subsCount, "Physics") || contains(selectedSubs, subsCount, "Literature") || contains(selectedSubs, subsCount, "Social Sciences")) {
                        cout << "Major in Science\n";
                        hasRecommendation = true;
                    }
                }
            }
            
            if (contains(selectedHobbies, hobbyCount, "Writing") || contains(selectedHobbies, hobbyCount, "Storytelling") || contains(selectedHobbies, hobbyCount, "Content Creation") || contains(selectedHobbies, hobbyCount, "Public Speaking") || contains(selectedHobbies, hobbyCount, "Teaching") || contains(selectedHobbies, hobbyCount, "Filmmaking") || contains(selectedHobbies, hobbyCount, "Event Planning")) {
                if (contains(selectedInterest, interestCount, "Literature") || contains(selectedInterest, interestCount, "Digital Learning Platforms") || contains(selectedInterest, interestCount, "Linguistics") || contains(selectedInterest, interestCount, "Leadership") || contains(selectedInterest, interestCount, "History") || contains(selectedInterest, interestCount, "Psychology")) {
                    if (contains(selectedSubs, subsCount, "Psychology") || contains(selectedSubs, subsCount, "Literature") || contains(selectedSubs, subsCount, "Languages") || contains(selectedSubs, subsCount, "History") || contains(selectedSubs, subsCount, "Humanities")) {
                        cout << "Major in English\n";
                        hasRecommendation = true;
                    }
                }
            }
            
            if (contains(selectedHobbies, hobbyCount, "Writing") || contains(selectedHobbies, hobbyCount, "Storytelling") || contains(selectedHobbies, hobbyCount, "Content Creation") || contains(selectedHobbies, hobbyCount, "Public Speaking") || contains(selectedHobbies, hobbyCount, "Teaching") || contains(selectedHobbies, hobbyCount, "Filmmaking") || contains(selectedHobbies, hobbyCount, "Event Planning")) {
                if (contains(selectedInterest, interestCount, "Literature") || contains(selectedInterest, interestCount, "Digital Learning Platforms") || contains(selectedInterest, interestCount, "Linguistics") || contains(selectedInterest, interestCount, "Leadership") || contains(selectedInterest, interestCount, "History") || contains(selectedInterest, interestCount, "Psychology")) {
                    if (contains(selectedSubs, subsCount, "Psychology") || contains(selectedSubs, subsCount, "Literature") || contains(selectedSubs, subsCount, "Languages") || contains(selectedSubs, subsCount, "History") || contains(selectedSubs, subsCount, "Humanities")) {
                        cout << "Major in Filipino\n";
                        hasRecommendation = true;
                    }
                }
            }
            
            if (contains(selectedHobbies, hobbyCount, "Arts and Crafts") || contains(selectedHobbies, hobbyCount, "Puzzles") || contains(selectedHobbies, hobbyCount, "Chess") || contains(selectedHobbies, hobbyCount, "Teaching") || contains(selectedHobbies, hobbyCount, "Content Creation") || contains(selectedHobbies, hobbyCount, "Public Speaking")) {
                if (contains(selectedInterest, interestCount, "Linguistics") || contains(selectedInterest, interestCount, "Science") || contains(selectedInterest, interestCount, "Digital Learning Platforms") || contains(selectedInterest, interestCount, "Psychology") || contains(selectedInterest, interestCount, "Leadership") || contains(selectedInterest, interestCount, "Mathematics") || contains(selectedInterest, interestCount, "History") || contains(selectedInterest, interestCount, "Arts")) {
                    if (contains(selectedSubs, subsCount, "Science") || contains(selectedSubs, subsCount, "Mathematics") || contains(selectedSubs, subsCount, "Psychology") || contains(selectedSubs, subsCount, "Technology") || contains(selectedSubs, subsCount, "Physics")) {
                        cout << "Major in Mathematics\n";
                        hasRecommendation = true;
                    }
                }
            }
            
            if (contains(selectedHobbies, hobbyCount, "Writing") || contains(selectedHobbies, hobbyCount, "Storytelling") || contains(selectedHobbies, hobbyCount, "Content Creation") || contains(selectedHobbies, hobbyCount, "Public Speaking") || contains(selectedHobbies, hobbyCount, "Teaching") || contains(selectedHobbies, hobbyCount, "Filmmaking") || contains(selectedHobbies, hobbyCount, "Arts and Crafts")) {
                if (contains(selectedInterest, interestCount, "Literature") || contains(selectedInterest, interestCount, "Digital Learning Platforms") || contains(selectedInterest, interestCount, "Linguistics") || contains(selectedInterest, interestCount, "Leadership") || contains(selectedInterest, interestCount, "History") || contains(selectedInterest, interestCount, "Psychology") || contains(selectedInterest, interestCount, "Anthropology") || contains(selectedInterest, interestCount, "Geology") || contains(selectedInterest, interestCount, "Finance")) {
                    if (contains(selectedSubs, subsCount, "Psychology") || contains(selectedSubs, subsCount, "Literature") || contains(selectedSubs, subsCount, "Languages") || contains(selectedSubs, subsCount, "History") || contains(selectedSubs, subsCount, "Humanities") || contains(selectedSubs, subsCount, "Social Sciences") || contains(selectedSubs, subsCount, "Geography")) {
                        cout << "Major in Social Studies\n";
                        hasRecommendation = true;
                    }
                }
            }
            
            if (!hasRecommendation) {
                cout << "Your current combination of Hobbies, Interests, and Strong Subjects doesn’t perfectly align with our tracks." << endl;
                cout << "Consider exploring fields related to teaching and education, such as Linguistics, Science, Literature, Mathematics, History, and Psychology. For example:\n";
                cout << "\t~ Teaching Science\n";
                cout << "\t~ Teaching English/Filipino\n";
                cout << "\t~ Teaching Mathematics\n";
                cout << "\t~ Teaching Social Studies\n";
                cout << "Stay open-minded and discover the rewarding path of shaping future minds through education!" << endl;
            }
            break;
        case 10: //Bachelor of Technical-Vocational Teacher Education
            if (contains(selectedHobbies, hobbyCount, "Sewing") || contains(selectedHobbies, hobbyCount, "Arts and Crafts") || contains(selectedHobbies, hobbyCount, "Drawing") || contains(selectedHobbies, hobbyCount, "Painting") || contains(selectedHobbies, hobbyCount, "Cooking") || contains(selectedHobbies, hobbyCount, "Teaching") || contains(selectedHobbies, hobbyCount, "3D Modelling") || contains(selectedHobbies, hobbyCount, "Graphic Design")) {
                if (contains(selectedInterest, interestCount, "History") || contains(selectedInterest, interestCount, "Arts") || contains(selectedInterest, interestCount, "Technical Design") || contains(selectedInterest, interestCount, "Photography") || contains(selectedInterest, interestCount, "Robotics") || contains(selectedInterest, interestCount, "Leadership") || contains(selectedInterest, interestCount, "Technology")) {
                    if (contains(selectedSubs, subsCount, "Social Sciences") || contains(selectedSubs, subsCount, "Literature") || contains(selectedSubs, subsCount, "Psychology") || contains(selectedSubs, subsCount, "Technology")) {
                        cout << "Major in Garments, Fashion, and Design\n";
                        hasRecommendation = true;
                    }
                }
            }
            
            if (contains(selectedHobbies, hobbyCount, "Drawing") || contains(selectedHobbies, hobbyCount, "DIY (Do It Yourself)") || contains(selectedHobbies, hobbyCount, "3D Modelling") || contains(selectedHobbies, hobbyCount, "Programming") || contains(selectedHobbies, hobbyCount, "Puzzles") || contains(selectedHobbies, hobbyCount, "Chess") || contains(selectedHobbies, hobbyCount, "Arts and Crafts") || contains(selectedHobbies, hobbyCount, "Woodworking") || contains(selectedHobbies, hobbyCount, "Teaching")) {
                if (contains(selectedInterest, interestCount, "Mechanical Systems") || contains(selectedInterest, interestCount, "Technical Design") || contains(selectedInterest, interestCount, "Technology") || contains(selectedInterest, interestCount, "Artificial Intelligence") || contains(selectedInterest, interestCount, "Electronics") || contains(selectedInterest, interestCount, "Science") || contains(selectedInterest, interestCount, "Leadership")) {
                    if (contains(selectedSubs, subsCount, "Mathematics") || contains(selectedSubs, subsCount, "Physics") || contains(selectedSubs, subsCount, "Technology") || contains(selectedSubs, subsCount, "Science") || contains(selectedSubs, subsCount, "Chemistry") || contains(selectedInterest, interestCount, "History") || contains(selectedInterest, interestCount, "Robotics") || contains(selectedSubs, subsCount, "Psychology") || contains(selectedSubs, subsCount, "Social Sciences")) {
                        cout << "Major in Electronics Technology\n";
                        hasRecommendation = true;
                    }
                }
            }
            
            if (!hasRecommendation) {
                cout << "Your current combination of Hobbies, Interests, and Strong Subjects doesn’t perfectly align with our tracks." << endl;
                cout << "Consider exploring fields that integrate creativity, technology, and education, such as Arts, Fashion, Electronics, Mathematics, Chemistry, and Technology. For example:\n";
                cout << "\t~ Teaching Garments, Fashion, and Design\n";
                cout << "\t~ Teaching Electronics Technology\n";
                cout << "Stay open-minded and explore the rewarding possibilities of inspiring future generations through education!" << endl;
            }
            break;
        default:
            cout << "No specific recommendations available for this program.\n";
        }
        cout << "\nThank you for using ESTUMatch: Pathway Finder!\n";
        cout << "=====================================================" << endl;
        
        cout << "\nWould you like to restart the program? (y/n): ";
        cin >> toRestart;
    }
    
        
    } while (tolower(toRestart) == 'y');
    
    cout << "Exiting the program... \nGoodbye!" << endl;
    
    return 0;
}