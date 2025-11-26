#include<iostream>
#include<TomatoApp.h>
using namespace std;

int main(){
    TomatoApp* tomato=new TomatoApp();
    User* user=new User(101,"Aditya","Delhi");
    cout<<"User : "<<user->getName()<<" is active."<<endl;
    vector<Restaurant*> restaurantList=tomato->searchRestaurants("Delhi");
    if(!retaurantList.empty()){
        cout<<"No restaurants found !!"<<endl;
        return 0;
    }
    cout<<"Found Restaurants : "<<endl;
    for(auto &restaurant:restaurantList){
        cout<<" -- "<<restaurant->getName()<<endl;
    }
    tomato->selectRestaurant(user,restaurantList[0]);
    cout<<" Selected Restaurant: "<<restaurantList[0]
    return 0;
}