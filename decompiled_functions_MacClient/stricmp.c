/*
 * Program: Battlefield 1942
 * Function: _stricmp
 * Entry: 00027cfc
 * Naming: semantic
 */


undefined8 _stricmp(char *param_1,char *param_2)

{
  bool bVar1;
  int iVar2;
  char cVar3;
  char cVar4;
  
  do {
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
  } while (cVar3 != '\0');
  return 0;
}


