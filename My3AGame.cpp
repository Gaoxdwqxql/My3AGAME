// Copyright (C) JOKE Inc. & JOKE Studio
// Recommend Compiler : MinGW (TDM-GCC 4.9.2 64bit)
// Recommend IDE : Dev-C++ 5.11
// Min Standard : ISO C++11

/*
This is a joke!
*/

// Github: https://github.com/Gaoxdwqxql/My3AGAME 

#include<iostream>
#include<random>
#include<ctime>
#include<thread>
#include<chrono>
#include<string>
#include<climits>

// If you want to quickly experience the process, 
// please open the following comment block (highly discouraged)

/*
#define _FAST_
*/

// If you want to skip the human-machine verification, 
// please open the comment block below

/*
#define _ROBOT_
*/

const int ERR_STR_EMPTY=-1;
const int ERR_NUM_IS_ZERO=-2;
const int ERR_NUM_OVERFLOW=-3;
const int ERR_STR_IS_NOT_NUM=-4;
const int RIGHT=0;

std::random_device rd;               
std::seed_seq seed{rd(),rd(),rd(),(unsigned)time(nullptr)};
std::mt19937 engine(seed);  
std::uniform_int_distribution<int> shortwait(0,100);
std::uniform_int_distribution<int> lastwait(3,10);
std::uniform_int_distribution<int> longwait(100,200);
std::uniform_int_distribution<int> charset(33,126);
std::uniform_int_distribution<int> codelength(20,32);

#ifndef _ROBOT_
int check_robot(){
	std::string code;
	std::string input2;
	int length=codelength(engine);
	for(int i=0;i<length;i++){
		code.push_back(char(charset(engine)));
	}
	std::cout<<"Verify that you are not a robot!\n";
	std::cout<<"Verification code: "<<code<<"\n\n";
	std::cout<<"Enter: ";
	for(int i=2;i>=0;i--){
		if(!std::getline(std::cin,input2)) return 1;
		if(input2==code) return 0;
		else if(i!=0){
			std::cout<<"Input error! Remaining "<<i<<" chance";
			if(i!=1) std::cout<<"s";
			std::cout<<"\n\nEnter: ";
		}
	}
	std::cout<<"\n";
	return 2;
} 
#endif

void print_progress(bool dispbit=true){
	#ifdef _FAST_
	std::cout<<"[====================] ";
	if(dispbit) std::cout<<"0 bit / 0 bit ";
	std::cout<<"100%";
	std::cout<<std::flush<<"\n";
	#else
	int tmp=1;
	for(int i=1;i<=99;i++){
		std::cout<<"\r[";
		if(i%5==0) tmp++;
		if(tmp==20) tmp--;
		for(int j=1;j<=tmp;j++){
			std::cout<<"=";
		}
		for(int j=tmp+1;j<=20;j++){
			std::cout<<" ";
		}
		std::cout<<"] ";
		if(dispbit) std::cout<<"0 bit / 0 bit ";
		std::cout<<i<<"%"<<std::flush;
		std::this_thread::sleep_for(std::chrono::milliseconds(shortwait(engine)));
	}
	std::this_thread::sleep_for(std::chrono::seconds(lastwait(engine)));
	std::cout<<"\r[====================] ";
	if(dispbit) std::cout<<"0 bit / 0 bit ";
	std::cout<<"100%";
	std::cout<<std::flush<<"\n";
	#endif
}

int check_str(std::string &tmp){

	if(tmp=="") return ERR_STR_EMPTY;
	
	size_t pos=tmp.find_first_not_of('0');
    if(pos==std::string::npos) tmp="0";
    else if(pos>0) tmp.erase(0,pos);
    
	if(tmp=="0") return ERR_NUM_IS_ZERO;
	
	for(size_t i=0;i<tmp.size();i++){
		if(!(tmp[i]>='0'&&tmp[i]<='9')) return ERR_STR_IS_NOT_NUM;
	}
	
	std::string strull=std::to_string(ULLONG_MAX);
	
	if(tmp.size()==strull.size()){
		if(tmp>strull) return ERR_NUM_OVERFLOW;
	}
	else if(tmp.size()>strull.size()){
		return ERR_NUM_OVERFLOW;
	}
	return RIGHT;
}

int main(){
	
	std::string input;
	
	std::uniform_int_distribution<int> toupdate(0,100);
	std::uniform_int_distribution<int> mainver(1,30);
	std::uniform_int_distribution<int> secver(1,2000);
	std::uniform_int_distribution<int> revnum(1,10000);

	std::ios::sync_with_stdio(false); 
	
	int pause;
	#ifdef _FAST_
	pause=0;
	#else
	pause=500;
	#endif 

	std::cout<<"\n====================\n"; 
	std::cout<<"My 3A GAME ";
	#ifdef _FAST_ 
	std::cout<<"(FAST) ";
	#endif
	#ifdef _ROBOT_
	std::cout<<"(ROBOT) ";
	#endif
	std::cout<<"\n";
	std::cout<<"====================\n"; 
	std::cout<<"Copyright JOKE Inc. and JOKE Studio\n";
	std::cout<<"--------------------\n"; 
	std::cout<<"This is definitely a 3A GAME!\n";
	std::cout<<"--------------------\n\n";
	#ifndef _ROBOT_
	int code=check_robot();
	if(code==1) return 1;
	if(code==2){
		std::cout<<"Verification failed!\n";
		std::cout<<"Exit.\n";
		return 0;
	}
	else {
		std::cout<<"Verify IP...\n";
		print_progress(false);
		std::cout<<"Done!\n";
		std::cout<<"Detect VPN...\n";
		print_progress(false);
		std::cout<<"Done!\n";
		std::cout<<"Verify mouse trajectory...\n";
		print_progress(false);
		std::cout<<"Done!\n";
		std::cout<<"Verify input speed...\n";
		print_progress(false);
		std::cout<<"Done!\n";
		std::cout<<"Verification successful!\n\n";
	}
	#endif
	std::cout<<"Downloading art resources...\n";
	print_progress();
	std::cout<<"Done!\n";
	std::this_thread::sleep_for(std::chrono::milliseconds(pause));
	std::cout<<"Downloading dependencies...\n";
	print_progress();
	std::cout<<"Done!\n";
	std::this_thread::sleep_for(std::chrono::milliseconds(pause));
	#ifdef _FAST_
	std::cout<<"Check for updates..."<<std::flush; 
	#else
	for(int i=1;i<=100;i++){
		if(i%4==1) std::cout<<"\rCheck for updates   "<<std::flush;
		else if(i%4==2) std::cout<<"\rCheck for updates.  "<<std::flush;
		else if(i%4==3) std::cout<<"\rCheck for updates.. "<<std::flush;
		else std::cout<<"\rCheck for updates..."<<std::flush; 
		std::this_thread::sleep_for(std::chrono::milliseconds(longwait(engine)));
	}
	#endif
	std::cout<<"\n"; 
	std::this_thread::sleep_for(std::chrono::milliseconds(pause));
	if(toupdate(engine)>=50){
		std::cout<<"Detected new available updates: "
			<<mainver(engine)<<'.'
			<<secver(engine)<<'.'
			<<revnum(engine)<<"\n";
		std::cout<<"Downloading...\n";
		print_progress();
		std::cout<<"Done!\n";
		std::this_thread::sleep_for(std::chrono::milliseconds(pause));
		std::cout<<"Installing...\n";
		print_progress();
		std::cout<<"Done!\n";
		std::this_thread::sleep_for(std::chrono::milliseconds(pause));
	}
	else{
		std::cout<<"The current version is already the latest version!\n";
	}
	std::cout<<"\nUser Agreement\n";
	std::cout<<"--------------------\n";
	std::cout<<"Chapter 1 ...\n";
	std::cout<<"...\n";
	std::cout<<"--Omit 50000 characters--\n";
	std::cout<<"\nI have read and fully agree (Y/Other): "; 
	
	if(!std::getline(std::cin,input)){
		return 1;
	}
	if(!(input=="Y"||input=="y")){
		std::cout<<"\nAre you sure to reject the agreement? \n";
		std::cout<<"This will cause the game to exit!\n";
		std::cout<<"(Y/Other): ";
		if(!std::getline(std::cin,input)){
			return 1;
		}
		if(input=="Y"||input=="y"){
			std::cout<<"\nAre you really sure you want to refuse?(Y/Other): "; 
			if(!std::getline(std::cin,input)){
				return 1;
			}
			if(input=="Y"||input=="y"){
				std::cout<<"Respect your choice!\n";
				return 0;
			}
		}
	}

	std::cout<<"\n\n";
	#ifdef _FAST_
	std::cout<<"Loading..."<<std::flush; 
	#else
	for(int i=1;i<=100;i++){
		if(i%4==1) std::cout<<"\rLoading   "<<std::flush;
		else if(i%4==2) std::cout<<"\rLoading.  "<<std::flush;
		else if(i%4==3) std::cout<<"\rLoading.. "<<std::flush;
		else std::cout<<"\rLoading..."<<std::flush; 
		std::this_thread::sleep_for(std::chrono::milliseconds(longwait(engine)));
	}
	#endif
	std::cout<<"\n\n";

	unsigned long long i=0;
	
	#ifdef _FAST_
	unsigned long long i2=0;
	#else
	unsigned long long i2=ULLONG_MAX;
	#endif
	unsigned long long h=i2/3600;
	unsigned long long m=i2%3600/60;
	unsigned long long s=i2-(h*3600+m*60);

	std::cout<<"Choose the duration of the game\n";
	std::cout<<"--------------------\n";
	std::cout<<"If not selected, the default option will be automatically selected.\n";
	std::cout<<"--------------------\n";
	std::cout<<"[A] "<<h<<" hours, "<<m<<" minutes, "<<s<<" seconds\n";
	#ifdef _FAST_ 
	std::cout<<"    (Exclusive to FAST Mode)\n";
	#else
	std::cout<<"    (Default) (Highly recommended)\n";
	#endif
	std::cout<<"[B] Custom duration\n";
	std::cout<<"    (Not recommended)\n";
	std::cout<<"\nThere are no other options available\n";
	std::cout<<"--------------------\n";
	std::cout<<"Your choice: ";
	while(true){
		if(!std::getline(std::cin,input)){
			return 1;
		}
		if(input=="A"||input=="a"||input==""){
			i=i2;
			break;
		}
		else if(input=="B"||input=="b"){
			std::cout<<"\nEnter the duration you think (in seconds): ";
			while(true){
				if(!std::getline(std::cin,input)){
					return 1;
				}
				int err=check_str(input);
				if(err==-1){
					std::cout<<"Error: Input cannot be empty!\n";
					std::cout<<"\nEnter the duration you think (in seconds): ";
				}
				else if(err==-2){
					std::cout<<"Error: Input cannot be zero!\n";
					std::cout<<"\nEnter the duration you think (in seconds): ";
				}
				else if(err==-3){
					std::cout<<"Error: Input too large!\n";
					std::cout<<"\nEnter the duration you think (in seconds): ";
				}
				else if(err==-4){
					std::cout<<"Error: Input non numeric!\n";
					std::cout<<"\nEnter the duration you think (in seconds): ";
				}
				else{
					unsigned long long time=std::stoull(input);
					unsigned long long h=time/3600;
					unsigned long long m=time%3600/60;
					unsigned long long s=time-(h*3600+m*60);
					std::cout<<"Do you want the duration to be: "; 
					std::cout<<h<<" hour";
					if(h!=1) std::cout<<"s, ";
					else std::cout<<", ";
					std::cout<<m<<" minute";
					if(m!=1) std::cout<<"s, ";
					else std::cout<<", ";
					std::cout<<s<<" second";
					if(s!=1) std::cout<<"s";
					std::cout<<" ?";
					std::cout<<" (Y/Other): ";
					if(!std::getline(std::cin,input)) return 1;
					if(input=="Y"||input=="y") {i=time;break;}
					else std::cout<<"\nEnter the duration you think (in seconds): ";
				}
			} 			
			break;
		}
		std::cout<<"Unknown choice!\n";
		std::cout<<"\nYour choice: ";
	} 
	std::cout<<"\n\n";
	
	
	std::cout<<"After resetting the countdown to zero, the game ends.\n\n";
	for(i;;i--){
		std::cout<<"\rRemaining time: ";
		unsigned long long h=i/3600;
		unsigned long long m=i%3600/60;
		unsigned long long s=i-(h*3600+m*60);
		std::cout<<h<<" hour";
		if(h!=1) std::cout<<"s, ";
		else std::cout<<", ";
		std::cout<<m<<" minute";
		if(m!=1) std::cout<<"s, ";
		else std::cout<<", ";
		std::cout<<s<<" second";
		if(s!=1) std::cout<<"s";
		std::cout<<"               "<<std::flush; 
		std::this_thread::sleep_for(std::chrono::seconds(pause==0?0:1));
		if(i==0) break;
	}
	std::cout<<"\n\n--THE END--\n";
} 


// About Game
/*
Name : My3AGAME
Developer : JOKE Studio
Publisher : JOKE Inc.

Description of adult content :
No relevant content

OS and hardware requirements (MINIMUM) :

OS : Windows XP (32bit) or Mac and Linux during the corresponding period
CPU : It can run Windows XP smoothly 
GPU : Not required
RAM : 3MB
Storage space : 5MB
Network : Not required
Monitor : Supports black and white
Speaker : Not required

Please compile it yourself.
*/
/*
Game Introduction
nothing~
Game background & plot
nothing~

Tags
single-player, endurance, puzzle, deduction, free, open-source
*/

 
