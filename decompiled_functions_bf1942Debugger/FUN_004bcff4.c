/*
 * Program: BF1942_r.exe
 * Function: FUN_004bcff4
 * Entry: 004bcff4
 * Naming: address-based
 */


undefined4
FUN_004bcff4(char *param_1,undefined4 param_2,undefined4 param_3,LPCSTR param_4,int param_5)

{
  char cVar1;
  char *pcVar2;
  undefined4 uVar3;
  LPCSTR pCVar4;
  char *pcVar5;
  char *pcVar6;
  undefined4 uVar7;
  char local_cb8 [3000];
  char local_100 [200];
  char local_38 [52];
  
  sprintf(local_38,"%ld",param_2);
  if (param_1 != (char *)0x0) {
    pcVar2 = param_1;
    do {
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    if (pcVar2 + (200 - (int)(param_1 + 1)) < (char *)0xbb8) {
      sprintf(local_cb8,"%s(%s): ",param_1,local_38);
      OutputDebugStringA(local_cb8);
    }
  }
  if (param_4 != (LPCSTR)0x0) {
    OutputDebugStringA(param_4);
  }
  uVar7 = param_3;
  uVar3 = FUN_004b299a(param_3);
  sprintf(local_100,"%s (0x%0.8x)",uVar3,uVar7);
  sprintf(local_cb8," (hr=%s)",local_100);
  OutputDebugStringA(local_cb8);
  OutputDebugStringA("\n");
  if (param_5 != 0) {
    pCVar4 = param_4;
    do {
      cVar1 = *pCVar4;
      pCVar4 = pCVar4 + 1;
    } while (cVar1 != '\0');
    pcVar2 = param_1;
    do {
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    pcVar5 = local_38;
    do {
      cVar1 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    pcVar6 = local_100;
    do {
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    if (pcVar6 + (int)&stack0x00000000 * -2 + (int)pcVar5 +
        (int)(pCVar4 + (int)(pcVar2 + ((0x1fe - (int)(param_1 + 1)) - (int)(param_4 + 1)))) <
        (char *)0xbb8) {
      sprintf(local_cb8,"File: %s\nLine: %s\nError Code: %s\nCalling: %s",param_1,local_38,local_100
              ,param_4);
      MessageBoxA((HWND)0x0,local_cb8,"Unexpected error encountered",0x10);
    }
  }
  return param_3;
}


