/*
 * Program: Battlefield 1942
 * Function: _strnicmp
 * Entry: 00027de8
 * Naming: semantic
 */


undefined8 _strnicmp(char *param_1,char *param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  char cVar3;
  char cVar4;
  int iVar5;
  
  iVar5 = 0;
  while( true ) {
    if (param_3 <= iVar5) {
      return 0;
    }
    cVar3 = *param_1;
    bVar1 = false;
    param_1 = param_1 + 1;
    if ((cVar3 < '\0') || (0xff < cVar3)) {
      bVar1 = true;
    }
    if (!bVar1) {
      iVar2 = ___msl_GetThreadLocalData();
      cVar3 = *(char *)(*(int *)(*(int *)(iVar2 + 0x1b4) + 0x10) + (int)cVar3);
    }
    cVar4 = *param_2;
    param_2 = param_2 + 1;
    bVar1 = false;
    if ((cVar4 < '\0') || (0xff < cVar4)) {
      bVar1 = true;
    }
    if (!bVar1) {
      iVar2 = ___msl_GetThreadLocalData();
      cVar4 = *(char *)(*(int *)(*(int *)(iVar2 + 0x1b4) + 0x10) + (int)cVar4);
    }
    if (cVar3 < cVar4) {
      return 0xffffffffffffffff;
    }
    if (cVar4 < cVar3) {
      return 1;
    }
    if (cVar3 == '\0') break;
    iVar5 = iVar5 + 1;
  }
  return 0;
}


