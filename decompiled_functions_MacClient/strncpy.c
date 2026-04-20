/*
 * Program: Battlefield 1942
 * Function: _strncpy
 * Entry: 0079b570
 * Naming: semantic
 */


char * _strncpy(char *param_1,char *param_2,size_t param_3)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  longlong lVar4;
  
  pcVar3 = param_2 + -1;
  pcVar2 = param_1 + -1;
  lVar4 = (longlong)(int)param_3 + 1;
  do {
    lVar4 = lVar4 + -1;
    if (lVar4 == 0) {
      return param_1;
    }
    pcVar3 = pcVar3 + 1;
    cVar1 = *pcVar3;
    pcVar2 = pcVar2 + 1;
    *pcVar2 = cVar1;
  } while (cVar1 != '\0');
  while (lVar4 = lVar4 + -1, lVar4 != 0) {
    pcVar2 = pcVar2 + 1;
    *pcVar2 = '\0';
  }
  return param_1;
}


