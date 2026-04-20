/*
 * Program: Battlefield 1942
 * Function: stristr
 * Entry: 0000b32c
 * Naming: semantic
 */


/* stristr(char const*, char const*) */

char * stristr(char *param_1,char *param_2)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  char *pcVar6;
  char *pcVar7;
  
  if (*param_2 != '\0') {
    for (; pcVar7 = param_2, pcVar6 = param_1, *param_1 != '\0'; param_1 = param_1 + 1) {
      while( true ) {
        cVar1 = *pcVar6;
        bVar2 = false;
        uVar4 = (ulonglong)cVar1;
        if (((longlong)uVar4 < 0) || (0xff < cVar1)) {
          bVar2 = true;
        }
        if (!bVar2) {
          iVar3 = ___msl_GetThreadLocalData();
          uVar4 = (ulonglong)*(byte *)(*(int *)(*(int *)(iVar3 + 0x1b4) + 0x10) + (int)cVar1);
        }
        if ((int)uVar4 == 0) break;
        cVar1 = *pcVar7;
        bVar2 = false;
        uVar4 = (ulonglong)cVar1;
        if (((longlong)uVar4 < 0) || (0xff < cVar1)) {
          bVar2 = true;
        }
        if (!bVar2) {
          iVar3 = ___msl_GetThreadLocalData();
          uVar4 = (ulonglong)*(byte *)(*(int *)(*(int *)(iVar3 + 0x1b4) + 0x10) + (int)cVar1);
        }
        if ((int)uVar4 == 0) break;
        cVar1 = *pcVar7;
        bVar2 = false;
        uVar4 = (ulonglong)cVar1;
        if (((longlong)uVar4 < 0) || (0xff < cVar1)) {
          bVar2 = true;
        }
        if (!bVar2) {
          iVar3 = ___msl_GetThreadLocalData();
          uVar4 = (ulonglong)*(byte *)(*(int *)(*(int *)(iVar3 + 0x1b4) + 0x10) + (int)cVar1);
        }
        cVar1 = *pcVar6;
        bVar2 = false;
        uVar5 = (ulonglong)cVar1;
        if (((longlong)uVar5 < 0) || (0xff < cVar1)) {
          bVar2 = true;
        }
        if (!bVar2) {
          iVar3 = ___msl_GetThreadLocalData();
          uVar5 = (ulonglong)*(byte *)(*(int *)(*(int *)(iVar3 + 0x1b4) + 0x10) + (int)cVar1);
        }
        if (uVar5 != uVar4) break;
        pcVar7 = pcVar7 + 1;
        pcVar6 = pcVar6 + 1;
      }
      if (*pcVar7 == '\0') {
        return param_1;
      }
    }
    param_1 = (char *)0x0;
  }
  return param_1;
}


