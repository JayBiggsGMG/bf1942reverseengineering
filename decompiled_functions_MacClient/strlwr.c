/*
 * Program: Battlefield 1942
 * Function: _strlwr
 * Entry: 000280b8
 * Naming: semantic
 */


char * _strlwr(char *param_1)

{
  bool bVar1;
  int iVar2;
  char *pcVar3;
  char cVar4;
  
  for (pcVar3 = param_1; cVar4 = *pcVar3, cVar4 != '\0'; pcVar3 = pcVar3 + 1) {
    bVar1 = false;
    if ((cVar4 < '\0') || (0xff < cVar4)) {
      bVar1 = true;
    }
    if (!bVar1) {
      iVar2 = ___msl_GetThreadLocalData();
      cVar4 = *(char *)(*(int *)(*(int *)(iVar2 + 0x1b4) + 0x10) + (int)cVar4);
    }
    *pcVar3 = cVar4;
  }
  return param_1;
}


