/*
 * Program: Battlefield 1942
 * Function: _strrev
 * Entry: 00027fb8
 * Naming: semantic
 */


char * _strrev(char *param_1)

{
  char cVar1;
  char *pcVar2;
  size_t sVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  
  sVar3 = _strlen(param_1);
  iVar5 = sVar3 - 1;
  pcVar4 = param_1 + iVar5;
  pcVar2 = param_1;
  for (iVar6 = 0; iVar6 < iVar5; iVar6 = iVar6 + 1) {
    cVar1 = *pcVar2;
    iVar5 = iVar5 + -1;
    *pcVar2 = *pcVar4;
    pcVar2 = pcVar2 + 1;
    *pcVar4 = cVar1;
    pcVar4 = pcVar4 + -1;
  }
  return param_1;
}


