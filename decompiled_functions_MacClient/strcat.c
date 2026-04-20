/*
 * Program: Battlefield 1942
 * Function: _strcat
 * Entry: 0079b5b4
 * Naming: semantic
 */


char * _strcat(char *param_1,char *param_2)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  char *pcVar4;
  
  pcVar4 = param_2 + -1;
  pcVar2 = param_1 + -1;
  do {
    pcVar3 = pcVar2;
    pcVar2 = pcVar3 + 1;
  } while (pcVar3[1] != '\0');
  do {
    pcVar4 = pcVar4 + 1;
    cVar1 = *pcVar4;
    pcVar3 = pcVar3 + 1;
    *pcVar3 = cVar1;
  } while (cVar1 != '\0');
  return param_1;
}


