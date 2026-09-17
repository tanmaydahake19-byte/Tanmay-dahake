#include<iostream>
using namespace  std; 
int main()
{
    int score,overs,wickets,CRR;
    
    cout<<"Enter current score :\n";
    cin>>score;
    
    cout<<"Enter overs finished:\n";
    cin>>overs;
    
    cout<<"enter wickets fallen:\n";
    cin>>wickets;
    
    CRR=(score/overs);
    
    cout<<"current run rate is:\n"<<CRR;
    
    score= score +(CRR*(20-overs));
    
    cout<<"projected score is:"<<score;
    
    return 0;

}
