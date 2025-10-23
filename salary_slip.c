// "the salary slip generator"
#include<stdio.h>
int main()
{
	float basic_salary, hra_percent , da_percent , tax_percent ,gross_salary, hra,da,tax;
	float res;
 printf("enter basic_salary\n");
 scanf("%f",&basic_salary);
 printf("enter hra_percent\n");
 scanf("%f",&hra_percent);
 printf("enter da_percent\n");
 scanf("%f",&da_percent);
 printf("enter tax_percent\n");
 scanf("%f",&tax_percent);
 hra=basic_salary*(hra_percent/100);//HRA: House Rent Allowance;
 da=basic_salary*(da_percent/100);//DA: Dearness Allowance;
  tax=basic_salary*(tax_percent/100);
  gross_salary=basic_salary+hra+da-tax;
  printf("HRA=%f\n DA=%f\n TAX=%f\n",hra,da,tax);
  printf("gross_salary=%f\n",gross_salary);
  res=(gross_salary>50000);
  printf("%f\n",res);
  return 0;
 

	
}
