/*
 * Program: Battlefield 1942
 * Function: _strcpy
 * Entry: 0079b554
 * Naming: semantic
 */


char * _strcpy(char *param_1,char *param_2)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  
  pcVar3 = param_2 + -1;
  pcVar2 = param_1 + -1;
  do {
    pcVar3 = pcVar3 + 1;
    cVar1 = *pcVar3;
    pcVar2 = pcVar2 + 1;
    *pcVar2 = cVar1;
  } while (cVar1 != '\0');
  return param_1;
}


