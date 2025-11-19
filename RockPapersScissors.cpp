#include <iostream>
#include <random>

using std::cout, std::cin, std::endl, std::string;


// global variables
int totalScoreToWin = 3;
int playerScore = 0;
int computerScore = 0;

// choices as strings
string choices[3] = {"Rock", "Paper", "Scissors"};

/*

This is what I had in mind, instead of doing multiple if-elses for each scenario.
I decided to make a decision table and write down every scenario possible as following.

0 -> Rock
1 -> Paper
2 -> Scissors

┌────────┬──────────┬──────────────┬────────────────┐
│ Player │ Computer │ Player_Score │ Computer_Score │
├────────┼──────────┼──────────────┼────────────────┤
│ 0      │ 0        │ 0            │ 0              │
│ 0      │ 1        │ 0            │ 1              │
│ 0      │ 2        │ 1            │ 0              │
│ 1      │ 0        │ 1            │ 0              │
│ 1      │ 1        │ 0            │ 0              │
│ 1      │ 2        │ 0            │ 1              │
│ 2      │ 0        │ 0            │ 1              │
│ 2      │ 1        │ 1            │ 0              │
│ 2      │ 2        │ 0            │ 0              │
└────────┴──────────┴──────────────┴────────────────┘

I then implemented it as a code as 2d arrays like below
*/

int decisionTable[9][2] = {{0, 0}, {0, 1}, {0, 2},
                           {1, 0}, {1, 1}, {1, 2},
                           {2, 0}, {2, 1}, {2, 2}};

int scores[9][2] = {{0, 0}, {0, 1}, {1, 0}, 
                    {1, 0}, {0, 0}, {0, 1},
                    {0, 1}, {1, 0}, {0, 0}};

// function for generating random number between 0, 1, 2
int RandomChoice(){
    std::random_device rd;
    std::mt19937 gen(rd());
    std::uniform_int_distribution<> distr(0, 2);
    
    return distr(gen);
}

// function for comparing both player's and computer's choices and based on that give suitable score for each.
void CompareChoices(int playerChoice, int computerChoice){

    for(int i=0;i<9;i++){
        if((decisionTable[i][0] == playerChoice) && (decisionTable[i][1] == computerChoice)){
            playerScore += scores[i][0];
            computerScore += scores[i][1];
        }
    }
}

int main(){

    bool GameRunning = true;
    char playerInputDecision; // for player to decide if they want to continue playing the game or no

    // game choices
    int playerChoice;
    int computerChoice;

    // main game loop
    while(GameRunning){

        cout << "*** Rock - Paper - Scissors ***";
    
        while(playerScore < totalScoreToWin && computerScore < totalScoreToWin){
            
            cout << "\n\nChoose your play:\n\n0) Rock\n1) Paper\n2) Scissors\n\nChoice: ";
            cin >> playerChoice;
    
            cin.clear();
            fflush(stdin);
    
            computerChoice = RandomChoice();
    
            CompareChoices(playerChoice, computerChoice);
    
            cout 
                << "\n\n==========================================================\n\nPlayer chose: " << choices[playerChoice] 
                << "\nComputer chose: " << choices[computerChoice] 
                << "\n\nScores:\nPlayer: " << playerScore 
                << "\nComputer: " << computerScore << "\n\n==========================================================\n\n";
        }
    
        cout << "*** Game finished! ***\n\n";
    
        if (playerScore > computerScore){
            cout << "Congratulations! Player won the game!\n";
        }else {
            cout << "You lose. Computer won the game.\n";
        }

        cout << "\n===========\n\nPlay again?(y/n):";
        cin >> playerInputDecision;

        cin.clear();
        fflush(stdin);

        if (playerInputDecision == 'n' || playerInputDecision == 'N')
            GameRunning=false;
        else{
            playerScore=0;
            computerScore=0;
        }
    }

    return 0;
}