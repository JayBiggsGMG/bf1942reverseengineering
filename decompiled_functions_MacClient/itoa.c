/*
 * Program: Battlefield 1942
 * Function: _itoa
 * Entry: 00028144
 * Naming: semantic
 */


char * _itoa(int param_1,char *param_2,int param_3)

{
  bool bVar1;
  char cVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  
  bVar1 = param_1 < 0;
  pcVar3 = param_2;
  iVar4 = 0;
  if (bVar1) {
    param_1 = -param_1;
  }
  do {
    iVar5 = iVar4;
    iVar4 = param_1 - (param_1 / param_3) * param_3;
    cVar2 = (char)iVar4;
    if (iVar4 < 10) {
      *pcVar3 = cVar2 + '0';
    }
    else {
      *pcVar3 = cVar2 + '7';
    }
    iVar4 = iVar5 + 1;
    param_1 = param_1 / param_3;
    pcVar3 = pcVar3 + 1;
  } while (param_1 != 0);
  if (bVar1) {
    param_2[iVar4] = '-';
    iVar4 = iVar5 + 2;
  }
  param_2[iVar4] = '\0';
  _strrev(param_2);
  return param_2;
}


