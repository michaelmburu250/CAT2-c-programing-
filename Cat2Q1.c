//simple c program
/*
name:Michael Mburu
reg:CT100/G/26177/25
description:Q1 cat array
*/
#include <stdio.h> //printf()
int main(){
int i,j;
  int scores[2][4]={
  {65,92,35,70},
  {84,72,59,67} 
  };
  
  
  for(int i=0;i<2;i++){
  for(int j=0;j<4;j++){
  printf("%d\t",scores[i][j]);
  printf("\t");
  }
  }
  printf("\n");
return 0;
}
	

 

    