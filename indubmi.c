#include<stdio.h>
int main(){
    float w;
    int h,n;
   
    printf("Enter your Weight(kg):");
    scanf("%f",&w);
    printf("Enter your Height(cm):");
    scanf("%d",&h);
    float b=((float)h/100);
    float bmi=w/(b*b);
    printf("BMI:%f\n\n",bmi);
    if(bmi<18.5){
    printf("You are in UNDER WEIGHT.\n");
        printf("Do you need some tips to gain normal weight?(Yes=1, No=0):");
        scanf("%d",&n);
        if(n==1){
            printf("\n\nHere we go buddy, some useful tips for you!\n");
            printf("--> Avoid skipping meals, especially breakfast.\n");
            printf("--> Eat 5–6 small meals a day instead of 2–3 big ones.\n");
            printf("--> Get at least 7–8 hours of sleep daily.\n");
            printf("--> Start light strength training 3–4 times per week.\n");
            printf("--> Include protein in every meal to support muscle gain.\n");
            printf("--> Stay consistent and be patient with results.\n"); }
                    else{
                        printf("\n\nAlright! Have a nice day!\n");
                    }

    }
    else if(18.5 <= bmi && bmi<= 24.9){
        printf("You are in NORMAL WEIGHT\n\n");
        printf("Keep going on this way. Have a nice day!\n");
    }
    else if(25.0 <= bmi && bmi<= 29.9){
    printf("You are in OVER WEIGHT\n");
        printf("Do you need some tips to gain normal weight?(Yes=1, No=0):");
        scanf("%d",&n);
        if(n==1){
            printf("\n\nHere we go buddy, some useful tips for you!\n");
            printf("--> Eat smaller portions and avoid overeating.\n");
            printf("--> Reduce sugary drinks and junk food.\n");
            printf("--> Include more vegetables and fruits in meals.\n");
            printf("--> Do cardio exercises like walking, jogging, or cycling.\n");
            printf("--> Drink plenty of water throughout the day.\n");
            printf("--> Get 7–8 hours of proper sleep.\n");
            printf("--> Track your progress and stay consistent.\n");
        }  
        else{
            printf("\n\nAlright! Have a nice day!\n");
        }}
else if(bmi>=30.0){
    printf("You are obesity.\n");
     printf("Do you need some tips to gain normal weight?(Yes=1, No=0):");
        scanf("%d",&n);
        if(n==1){
            printf("\n\nHere we go buddy, some useful tips for you!\n");
            printf("--> Walk at least 30 minutes every day.\n");
            printf("--> Drink plenty of water instead of soft drinks.\n");
            printf("--> Avoid late-night heavy meals.\n");
            printf("--> Eat more fruits and vegetables daily.\n");
            printf("--> Exercise regularly, even light workouts help.\n");
            printf("--> Get 7–8 hours of proper sleep.\n");
            printf("--> Stay consistent and track your weight weekly.\n");
        }
        else{
            printf("\n\nAlright! Have a nice day!\n");
        }
}
    else{
    printf("Kindly check your Weight & Height once again properly.\n");}
   
    return 0;
}
