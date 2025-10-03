#include<iostream>
using namespace std;
main()
{
    int choose1,choose2,fruits=0,vegetables=0;
    float kg,famounts=0,vamounts=0,total,discount=10,discountAmount,totalAmount;
    for(int i=0;i<=50;i++){cout<<"_";}
    cout<<"\n\t NIIT SHOPPING"<<endl;
    for(int i=0;i<=50;i++){cout<<"_";}
    cout<<"\n_HI_"<<endl;
    cout<<"\t WELCOME TO NIIT SHOPPING"<<endl;
    cout<<"\t I HAVE FRUITS AND VEGETABLES FOR YOU !"<<endl;
    cout<<"[1].FRUITS \n[2].VEGETABLES"<<endl;
    cout<<"CHOOSE WHAT DO YOU WANT: "<<endl;cin>>choose1;
    switch(choose1)
    {
    case 1:
        cout<<"Available fruits are: "<<endl;
        cout<<"[1].MANGO \n [2].APPLE \n [3].ORANGE \n [4].GRAPES \n [5].STRAWBERRY"<<endl;
        cout<<"Choose the fruits you want?"<<endl;cin>>fruits;
        switch(fruits)
        {
            case 1:
                cout<<"How many kiles you want?"<<endl;cin>>kg;
                famounts=kg*75;
                cout<<"The amount for mango is "<<famounts<<endl;
                break;
            case 2:
                cout<<"How many kiles you want?"<<endl;cin>>kg;
                famounts=kg*75;
                cout<<"The amount for apple is "<<famounts<<endl;
                break;
            case 3:
                cout<<"How many kiles you want?"<<endl;cin>>kg;
                famounts=kg*70;
                cout<<"The amount for orange is "<<famounts<<endl;
                break;
            case 4:
                cout<<"How many kiles you want?"<<endl;cin>>kg;
                famounts=kg*50;
                cout<<"The amount for grapes is "<<famounts<<endl;
                break;
            case 5:
                cout<<"How many kiles you want?"<<endl;cin>>kg;
                famounts=kg*200;
                cout<<"The amount for strawberry is "<<famounts<<endl;
                break;
        }
        cout<<"DO YOU WANT TO VEGETABLES?\n [1].YES \t [2].NO"<<endl;cin>>choose2;
        if(choose2==1)
        {
            cout<<"Available vegetables are: "<<endl;
            cout<<"[1].POTATO \n [2].ONION \n [3].TOMATO \n [4].CABBAGE \n [5].CARROT"<<endl;
            cout<<"Choose the vegetables you want?"<<endl;cin>>vegetables;
            switch(vegetables)
            {
                case 1:
                    cout<<"How many kiles you want?"<<endl;cin>>kg;
                    vamounts=kg*40;
                    cout<<"The amount for potato is "<<vamounts<<endl;
                    break;
                case 2:
                    cout<<"How many kiles you want?"<<endl;cin>>kg;
                    vamounts=kg*100;
                    cout<<"The amount for onion is "<<vamounts<<endl;
                    break;
                case 3:
                    cout<<"How many kiles you want?"<<endl;cin>>kg;
                    vamounts=kg*75;
                    cout<<"The amount for tomato is "<<vamounts<<endl;
                    break;
                case 4:
                    cout<<"How many kiles you want?"<<endl;cin>>kg;
                    vamounts=kg*45;
                    cout<<"The amount for cabbage is "<<vamounts<<endl;
                    break;
                case 5:
                    cout<<"How many kiles you want?"<<endl;cin>>kg;
                    vamounts=kg*50;
                    cout<<"The amount for carrot is "<<vamounts<<endl;
                    break;
        }}
        break;
    case 2:
        cout<<"Available vegetables are: "<<endl;
        cout<<"[1].POTATO \n [2].ONION \n [3].TOMATO \n [4].CABBAGE \n [5].CARROT"<<endl;
        cout<<"Choose the vegetables you want?"<<endl;cin>>vegetables;
        switch(vegetables)
        {
            case 1:
                cout<<"How many kiles you want?"<<endl;cin>>kg;
                vamounts=kg*40;
                cout<<"The amount for potato is "<<vamounts<<endl;
                break;
            case 2:
                cout<<"How many kiles you want?"<<endl;cin>>kg;
                vamounts=kg*100;
                cout<<"The amount for onion is "<<vamounts<<endl;
                break;
            case 3:
                cout<<"How many kiles you want?"<<endl;cin>>kg;
                vamounts=kg*75;
                cout<<"The amount for tomato is "<<vamounts<<endl;
                break;
            case 4:
                cout<<"How many kiles you want?"<<endl;cin>>kg;
                vamounts=kg*45;
                cout<<"The amount for cabbage is "<<vamounts<<endl;
                break;
            case 5:
                cout<<"How many kiles you want?"<<endl;cin>>kg;
                vamounts=kg*50;
                cout<<"The amount for carrot is "<<vamounts<<endl;
                break;
        }
        cout<<"DO YOU WANT TO FRUITS?\n [1].YES \t [2].NO"<<endl;cin>>choose2;
        if(choose2==1)
        {
        cout<<"Available fruits are: "<<endl;
        cout<<"[1].MANGO \n [2].APPLE \n [3].ORANGE \n [4].GRAPES \n [5].STRAWBERRY"<<endl;
        cout<<"Choose the fruits you want?"<<endl;cin>>fruits;
        switch(fruits)
        {
            case 1:
                cout<<"How many kiles you want?"<<endl;cin>>kg;
                famounts=kg*75;
                cout<<"The amount for mango is "<<famounts<<endl;
                break;
            case 2:
                cout<<"How many kiles you want?"<<endl;cin>>kg;
                famounts=kg*75;
                cout<<"The amount for apple is "<<famounts<<endl;
                break;
            case 3:
                cout<<"How many kiles you want?"<<endl;cin>>kg;
                famounts=kg*70;
                cout<<"The amount for orange is "<<famounts<<endl;
                break;
            case 4:
                cout<<"How many kiles you want?"<<endl;cin>>kg;
                famounts=kg*50;
                cout<<"The amount for grapes is "<<famounts<<endl;
                break;
            case 5:
                cout<<"How many kiles you want?"<<endl;cin>>kg;
                famounts=kg*200;
                cout<<"The amount for strawberry is "<<famounts<<endl;
                break;
        }}
        break;
    }
    for(int i=0;i<=50;i++){cout<<"_";}
    cout<<"\n\t BILL COPY"<<endl;
    for(int i=0;i<=50;i++){cout<<"_";}
    cout<<"\n\t TOTAL PRODUCTS"<<endl;
    for(int i=0;i<=50;i++){cout<<"_";}
    if(((choose1==1)&&(choose2==1))||((choose1==2)&&(choose2==1)))
    {
    cout<<"\nFRUITS: "<<famounts<<endl;
    cout<<"VEGETABLES: "<<vamounts<<endl;
    total=famounts+vamounts;
    cout<<"TOTAL: "<<total<<endl;
    cout<<"DISCOUNT APPLIED: "<<discount<<endl;
    discountAmount=(float(discount/100))*total;
    totalAmount=total-discountAmount;
    cout<<"the amount to be paid is: "<<totalAmount<<endl;
    }
    else if((choose1==2)&&(choose2==2))
    {
    cout<<"\nFRUITS: "<<famounts<<endl;
    cout<<"VEGETABLES: "<<vamounts<<endl;
    total=famounts=vamounts;
    cout<<"TOTAL: "<<total<<endl;
    cout<<"DISCOUNT APPLIED: 0 "<<endl;;
    totalAmount=total;
    cout<<"the amount to be paid is: "<<totalAmount<<endl;
    }
    else if((choose1==1)&&(choose2==2))
    {
    cout<<"\nFRUITS: "<<famounts<<endl;
    cout<<"VEGETABLES: "<<vamounts<<endl;
    total=famounts+vamounts;
    cout<<"TOTAL: "<<total<<endl;
    cout<<"DISCOUNT APPLIED: 0 "<<endl;;
    totalAmount=total;
    cout<<"the amount to be paid is: "<<totalAmount<<endl;
    }
    for(int i=0;i<=50;i++){cout<<"_";}
    cout<<"\n\t THANK YOU! VISIT AGAIN"<<endl;
}
