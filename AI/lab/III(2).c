#include <stdio.h>
#include <string.h>

// Dataset with Weather, Temperature, Humidity, and Play
struct Example {
    char weather[10];
    char temp[10];
    char humidity[10];
    int play; // 1=Yes, 0=No
};
int i;
int main() {
    struct Example data[] = {
        {"Sunny","Hot","High",0},
        {"Sunny","Hot","High",0},
        {"Overcast","Hot","High",1},
        {"Rainy","Mild","High",1},
        {"Rainy","Cool","Normal",1},
        {"Rainy","Cool","Normal",0},
        {"Overcast","Cool","Normal",1},
        {"Sunny","Mild","High",0},
        {"Sunny","Cool","Normal",1},
        {"Rainy","Mild","Normal",1},
        {"Sunny","Mild","Normal",1},
        {"Overcast","Mild","High",1},
        {"Overcast","Hot","Normal",1},
        {"Rainy","Mild","High",0}
    };
    int total = 14;

    // Count priors
    int yes=0, no=0;
    for( i=0;i<total;i++){
        if(data[i].play==1) yes++;
        else no++;
    }

    // Ask user for input
    char newWeather[10], newTemp[10], newHumidity[10];
    printf("Enter weather (Sunny/Rainy/Overcast): ");
    scanf("%s", newWeather);
    printf("Enter temperature (Hot/Mild/Cool): ");
    scanf("%s", newTemp);
    printf("Enter humidity (High/Normal): ");
    scanf("%s", newHumidity);

    // Likelihood counts
    int wYes=0,wNo=0,tYes=0,tNo=0,hYes=0,hNo=0;
    for( i=0;i<total;i++){
        if(strcmp(data[i].weather,newWeather)==0){
            if(data[i].play==1) wYes++; else wNo++;
        }
        if(strcmp(data[i].temp,newTemp)==0){
            if(data[i].play==1) tYes++; else tNo++;
        }
        if(strcmp(data[i].humidity,newHumidity)==0){
            if(data[i].play==1) hYes++; else hNo++;
        }
    }

    double pYes = (double)yes/total;
    double pNo = (double)no/total;

    double pWYes = (double)wYes/yes;
    double pWNo = (double)wNo/no;
    double pTYes = (double)tYes/yes;
    double pTNo = (double)tNo/no;
    double pHYes = (double)hYes/yes;
    double pHNo = (double)hNo/no;

    // Posterior probabilities
    double probYes = pYes * pWYes * pTYes * pHYes;
    double probNo = pNo * pWNo * pTNo * pHNo;

    printf("\nP(Play=Yes | features) = %f\n", probYes);
    printf("P(Play=No | features) = %f\n", probNo);

    if(probYes > probNo) printf("Prediction: Play Tennis\n");
    else printf("Prediction: Do not Play Tennis\n");
    printf("\nLAB NO:III(2)\tNAME:Grishma Shrestha\tRoll no:14");
    return 0;
}

