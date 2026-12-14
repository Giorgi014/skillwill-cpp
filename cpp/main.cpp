//include - შემადგენლობაშია, რაღაცას შიცავს
//iostream  - input/output stream - შეტანა/გამოტანის ნაკადი
// #include <iostream>
// C - 1979-ში შეიქმნა ეს ენა ამ ენაში გამოიენებოდა std::
//C++ -  1983-ში შეიქმნა მოცემული ენა
// using namespace std; // გამოიყენე სიტყვათა სტამდარტული არეალი

// მტელი რიცხების მთავარი ფუნქცია - ეს არის უმტავრესი ფუნქცია რომელიც ეშვება
// int main(){
//     cout<<"Hello World!";
//     return 0;
// }

// # - პრეპროცესორი
// ; - უმთავრესი მოქმედება რომელიც გულისხმობს ხაზის დასასრულს
// ბიტი და ბაიტი - Random Access Memory - RAM - ოპერატიული მეხსიერება
// ბიტი - უმცირესი მეხსირების ემლემენტი
// ბაიტი - 1ბაიტი არის 8 ბიტი
// კილობაიტი - 1024 ბაიტი
// მეგაბაიტი - 1024 კილობაიტი
// გიგაბაიტი - 1024 მეგაბაიტი
// ტერაბაიტი - 1024 გეგაბაიტი

// ორობითი კოდი - 0 1;
// 2 4 8 16 32 64 128 256 512 1024

// მონაცემთა ტიპები / ძირითადი ტიპები
// int - მთელი რიცხვები
// float - მცოცავმძიმიანი - ათწილადები (6-7 ციფრის სიზუსტე)
// double - ათწილადები რომელიც floate-ებზე მოცულობით 2კერ დიდია (15-16 ციფრის სიზუსტე)
// char - ერთი სიმბოლო - ''
// string - ტექსტი - ""
// bool - true ან false - ლოგიკური მნიშვნელობა
// ფუნქციებში არსებობს დამატებით ელემენტი void - მნიშვნელობის არარსებობა

// მონაცემთა ტიპები / მოდიფიცირებული ტიპები
// short - მოკლე 2 ბიტიანი - short int
// long / long long - გაორმაგებული int-ები 8 ბიტი
// Big int - 
// unsigned - მხოლოდ დადებითი რიცხვები unsigned int


// auto - კომპილატორი თავად განსაზღვრავს მონაცემის ტიპს

// #include <iostream>
// using namespace std;

// int main(){
    // ცვლადის ტიპი - ცვლადის სახელი =(ტოლობის სილმბოლო - მინიჭების პოერაცია) - ცვლადის მნიშვნელობა 
    // endl - end line - ხაზის დასასრული
    
    // int count = 42;
    // double temp = 36.6;
    // char symbol = '$';
    // bool isActive = true; 

    // int a;
    // int b;
    // int c;

    // მომხმარებლის მიერ ცვლადის შემოტანა
    // cout<<"a = ";
    // cin>>a;
    // cout<<"b = ";
    // cin>>b;
    // cout<<"c = ";
    // cin>>c;

    // int s = a*b*c;
    // int d = a-b*b;

    // cout<<"pasuxia "<<s<<endl<<"meore pasuxia "<<d;

//      int a = 5;
//      cout<<a<<endl;

//      a = 9;
//      cout<<a;

//     return 0;
// }

// #include <iostream>
// using namespace std;

// int main() {
//     double wallet = 50; // 50.0
//     double food = 12.5; // 12.5
//     double transport = 3; // 3.0

//     double total = wallet - (food + transport);

//     cout<<"darcha ->"<<total;

//     return 0;
// }

// #include <iostream>
// using namespace std;

// int main() {
//     double apple = 120;
//     double monday = 35;
//     double thuesday = 28;
//     double wednesday = 50;

//     double left = apple - (monday + thuesday - wednesday);

//     cout<<"left total apples "<<left;

//     return 0;
// }

#include <iostream>
using namespace std;

int main() {
    int wins = 5;
    int draw = 2;

    int point_win = wins  * 3;
    int point_draw = draw * 1;
    
    int total = point_win + point_draw;

    cout<<"total points "<<total;

    return 0;
}