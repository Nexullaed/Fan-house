#include <iostream>
#include <string>
#include <vector>
#include <cctype>
#include <fstream>
	bool NameValidation(std::string UserName){
		if(UserName.empty()){
			return false;
		}
	for(unsigned char n : UserName){
		if(!std::isalpha(n) && !std::isspace(n)){
			return false;
		}
	   }
	return true;
	}
	void indentity(std::string &UserName, int &UserAge){
	while(true){
	std::cout<<"Enter your Name: ";
	getline(std::cin, UserName);
		if(NameValidation(UserName))
			break;
	std::cout<<"Invalid input pls include letters only\n";
	}
	
	std::cout<<"Enter Age: ";
	std::cin>>UserAge;
	}
	void menu(){
	std::cout<<"(1). Calculations\n";
	std::cout<<"(2). Budgeting\n";
	std::cout<<"(3). Quiz\n";
	std::cout<<"(4). Ideas\n";
	std::cout<<"(5). Set Goals\n";
	std::cout<<"(6). Game Teaser\n";
	}
	void calculations(){
	std::cout<<"Here is what we offer under this section\n\n";
	std::cout<<"(1). Multiplication\n";
	std::cout<<"(2). Division\n";
	std::cout<<"(3). Addition\n";
	std::cout<<"(4). Subtraction\n\n";
	}
	inline auto multiplication(int a, int b){
		return a*b;
	}
	inline auto division(int a, int b){
		return a/b;
	} 
	inline auto addition(int a, int b){
		return a+b;
	}
	inline auto subtraction(int a, int b){
		return a-b;
	}
			auto budget(){
			std::cout<<"Welcome To Your BudgetBox\n\n";
				double budget;
				std::vector<std::string> categories;
					std::string category;
				std::vector<double> expenses;
					double expense;
			while(true){
			std::cout<<"Enter your Budget: ";
			std::cin>>budget;
				if(budget <= 0){
				std::cout<<"Invalid budget!\n";
					continue;
				}
				else{break;}
			}
				while(true){
				std::cout<<"Enter expense( -1 to exit): ";
				std::cin>>expense;
					if(expense == -1)
						break;
					else if(expense < 0){
					std::cout<<"Invalid!\n";
						continue;
					}
				expenses.push_back(expense);
				std::cout<<"Category: ";
				std::cin>>category;
				categories.push_back(category);
				}
			std::cout<<"\n\n";
			std::cout<<" Budget Summary\n\n";
				double TotalExpense{0};
			for(int i{0}; i < expenses.size(); i++){
			std::cout<<"Expense: "<<expenses[i]<<"\n";
			std::cout<<"Item: "<<categories[i]<<"\n";
				TotalExpense = TotalExpense +expenses[i];
			}
			std::cout<<"\n\n";
			std::cout<<"Total expense: "<<TotalExpense<<"\n";
			double percentage{(TotalExpense/budget)*100};
			std::cout<<"Percentage use: "<<percentage<<"\n";
				return 0;
			}
			void quiz(){
				int TotalScore{0};
			std::cout<<"Q1. What is the fourth layer in OSI model?\n";
			std::cout<<"\t(a). Application layer\n";
			std::cout<<"\t(b). Data link layer\n";
			std::cout<<"\t(c). Transport layer\n";
			std::cout<<"\t(d). Physical layer\n";
				char answer1;
			std::cin>>answer1;
				if(answer1 == 'c'){
					std::cout<<"Correct\n";
						TotalScore++;
				}
				else{
					std::cout<<"Incorrect\n";
				}
			std::cout<<"Q2. What is the short name for concatination in linux?\n";
			std::cout<<"\t(a). cat\n";
			std::cout<<"\t(b). rm\n";
			std::cout<<"\t(c). conca\n";
			std::cout<<"\t(d). dir\n";
				char answer2;
			std::cin>>answer2;
				if(answer2 == 'a'){
					std::cout<<"Correct\n";
					TotalScore++;
				}
				else{
					std::cout<<"Incorrect\n";
				}
			std::cout<<"\n";
			std::cout<<"SCORE: "<<TotalScore<<"\n";
			}
	void idea(){
		std::ofstream MyIdeas("My-ideas.txt");
		std::string words;
		if (!MyIdeas.is_open()){
		std::cout<<"Error file not created\n";
		}
		std::cout<<"Type EXIT to save your thoughts\n";
			while(std::getline(std::cin, words)){
				if(words == "EXIT"){
				std::cout<<"File saved\n";
					break;
				}
			MyIdeas<<words<<"\n";
			}
		MyIdeas.close();

	}

					namespace goal1{
						void goal(){
						std::cout<<"\tTake down your GOALS here!\n";
						std::ofstream goal("my.goals.txt");
								std::string plans;
							if(!goal.is_open()){
							std::cout<<"An error occured during doc creation!\n";
							}
						std::cout<<"Type 'EXIT' on the next line to Finish and Save your work\n\n";
							while(std::getline(std::cin, plans)){
								if( plans == "EXIT" ){
									break;	
									}
							goal<<plans<<"\n";
							} 
						goal.close();
						}
					}
							namespace GameSection1{
								void game(){
										int total{0};
								std::cout<<"Well nerd just two for you \n\n";
									srand(time(NULL));
								int number{(rand() % 10) +1};
								int answer;
								std::cout<<"(1). Random numbers are generated (1-7) in real time, try your luck\n";
								std::cin>>answer;
									if(answer == number){
									std::cout<<"You got lucky huh?? nerd!\n";
										total += 1;
									}
									else{
									std::cout<<"hahaha DUMB asf\n";
									std::cout<<"Answer is: "<<number<<"\n\n";
									}
										char answerb;
								std::cout<<"(2). What's the difference between concatination in JAVA and in LINUX terminal?\n\n";
								std::cout<<"\t(a). In java it means adding two words or sentence in linux means printing file content\n";
								std::cout<<"\t(b). In java it means combine files while linux it sort out content\n";
								std::cout<<"\t(c). In linux it means scroll through file while java it acts as an adding methods\n";
								std::cout<<"\t(d). In both context it means the same thing\n\n";
								std::cin>>answerb;
										if(answerb == 'd'){
										std::cout<<"Correct \n";
											total += 1;
										}
										else{
										std::cout<<"haha i think you're using your eyes to think not your brain\n\n";
										}
								std::cout<<"SCORE: "<<total<<"\n"<<(total <= 1)? std::cout<<"I guess nerd is just a name\n": std::cout<<" GOATED\n";
								}

							}
				namespace GameSection2{
					void game(){
					std::cout<<"\t\tQuiz Game\n\n";
					std::cout<<"Q1. What does TCP means\n";
					std::cout<<"\t(a). Transfer control protocol\n";
					std::cout<<"\t(b). Transmission control protocol\n";
					std::cout<<"\t(c). Transmission crypted protocol\n";
					std::cout<<"\t(d). Total configured protocol\n";	
						int score{0};
						char answer1, answer2;
					std::cout<<"Answer: ";
					std::cin>>answer1;
						(answer1 == 'b')? std::cout<<"Correct\n"<< score++:std::cout<<"Incorrect\n";
					std::cout<<"\n";
					std::cout<<"Q2. how many layer does OIS model have?\n";
					std::cout<<"\t(a). 7\n";
					std::cout<<"\t(b). 4\n";
					std::cout<<"\t(c). 6\n";
					std::cout<<"\t(d). 3\n";
					std::cout<<"Answer: ";
					std::cin>>answer2;
						(answer2 == 'a')?std::cout<<"Correct\n"<<score++:std::cout<<"Incorrect\n";
					std::cout<<"SCORE: "<<score<<"\n";

					}
				}
							namespace GameSection3{
								int game(){
								srand(time(NULL));
								int number = (rand() % 15) + 1;
									return number;
								}
							}
							namespace GameSection3H{
								int factorial(int number){
									if(number == 1){
										return 1;
									}
									else{
									return (number*factorial(number-1));
									}
								}
							}
	namespace GameIq{
		void game(int range){
			if(range >= 9){
			std::cout<<"Oh so a nerd huh? we'll see about that\n\n";
				GameSection1::game();
			}
			else if(range >= 7){
			std::cout<<"You afraid of TEN motherfucker!\n\n";
					GameSection2::game();
			}
			else if(range >= 5){
			int game_number{GameSection3::game()};
			std::cout<<"Get your $h%t together man that ain't GOOD\n\n";
			std::cout<<"Q1. What's the factorial of "<<game_number<<"\n";
			std::cout<<"Answer: ";
				int answer;
			std::cin>>answer;
				int valid_answer{GameSection3H::factorial(game_number)};
			(answer == valid_answer)? std::cout<<"correct\n":std::cout<<"Incorrect\n Correct answer: "<<valid_answer<<"\n";
			}
			else if(range >= 3){
			std::cout<<"Jokes on you \n\n";
			std::cout<<"Unavailable at the moment!\n";
			}
			else{
			std::cout<<"Here we go little GAY man\n\n";
			std::cout<<"Unavailable at the moment\n"; 
			}
		}
	}
int main(){
std::cout<<"=====================================\n";
std::cout<<"\tWelcome To The Fun House\n";
std::cout<<"=====================================\n\n";
std::cout<<"We would be pleased to know you\n\n";
		std::string UserName;
		int UserAge;
    		indentity(UserName, UserAge);
std::cout<<"\n";
std::cout<<"-------------------------------------\n";
std::cout<<"\tHere Is Our Menu\n";
std::cout<<"-------------------------------------\n\n";
std::cout<<"Use numbers to choose\n\n";
		menu();
std::cout<<"\n";
	int ChoiceMenu;
std::cout<<"Enter CHOICE: ";
std::cin>>ChoiceMenu;
std::cout<<"-------------------------------------\n\n";
	if(ChoiceMenu == 1){
		calculations();
	int ChoiceCalc;
std::cout<<"CHOICE: ";
std::cin>>ChoiceCalc;
		if(ChoiceCalc == 1){
			int num1, num2;
		std::cout<<"Enter numbers: ";
		std::cin>>num1>>num2;
		std::cout<<"Answer: "<<multiplication(num1, num2)<<"\n";
		}
		else if(ChoiceCalc == 2){
		int num1, num2;
		std::cout<<"Enter numbers: ";
		std::cin>>num1>>num2;
		std::cout<<"Answer: "<<division(num1, num2)<<"\n";
		}
		else if(ChoiceCalc == 3){
		int num1,num2;
		std::cout<<"Enter numbers: ";
		std::cin>>num1>>num2;
		std::cout<<"Answer: "<<addition(num1, num2)<<"\n";
		}
		else if(ChoiceCalc == 4){
			int num1, num2;
		std::cout<<"Enter numbers: ";
		std::cin>>num1>>num2;
		std::cout<<"Answer: "<<subtraction(num1, num2)<<"\n";
		}
		else{
		std::cout<<"Invalid Choice\n";
		}
	}
     	else if(ChoiceMenu == 2){
		budget();
	}
	else if(ChoiceMenu == 3){
	std::cout<<"\tWelcome To The QUIZ Section\n\n";
	std::cout<<"INSTRUCTION: Answer the quiz by choosing a letter\n\n";
	std::cout<<"To start enter 1 ( -1 to exit):  ";
		int QuizChoice;
	std::cin>>QuizChoice;
		while(true){
			if(QuizChoice == 1){
				quiz();
				break;
			}
			else{
				break;
			}
		}
	}
	else if(ChoiceMenu == 4){
	std::cout<<"What's on your mind\n\n";
		idea();
	}
	else if(ChoiceMenu == 5){
	std::cout<<"Now it's the time motherfucker SO DO SOME ABOUT IT!\n\n";
		goal1::goal();
	}
	else if(ChoiceMenu == 6){
	std::cout<<"\tWelcome to the GAME section\n\n";
		while(true){
		if(UserAge <= 18){
		std::cout<<"Sorry! but this section is only for species above XVIII\n";
			break;
		}
		else{
		int IqRange;
	std::cout<<"Well well well. Before we start let's just CHECK one thing, okay\n\n";
	while(true){
	std::cout<<"(IQ CHECK) On a scale of (1-10) RATE your IQ: ";
	std::cin>>IqRange;
		if(IqRange <= 0 || IqRange > 10){
		std::cout<<"Invalid Input\n";
			continue;
		}
		else
			break;
	}
	std::cout<<"\n\n";
	GameIq::game(IqRange);
		break;
		}
		}

	}

std::cout<<"-------------------------------------\n";
return 0;
}
