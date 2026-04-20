/*
 * Program: BF1942_r.exe
 * Function: FUN_004bce9c
 * Entry: 004bce9c
 * Naming: address-based
 */


/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4
FUN_004bce9c(wchar_t *param_1,wchar_t *param_2,undefined4 param_3,LPCWSTR param_4,int param_5)

{
  wchar_t wVar1;
  wchar_t *pwVar2;
  size_t sVar3;
  size_t sVar4;
  size_t sVar5;
  undefined4 uVar6;
  wchar_t local_1968 [3000];
  wchar_t local_1f8 [200];
  wchar_t local_68 [48];
  undefined4 uStack_8;
  
  uStack_8 = 0x4bcea9;
  swprintf(local_68,0xb31c54,param_2);
  if (param_1 != (wchar_t *)0x0) {
    pwVar2 = param_1;
    do {
      wVar1 = *pwVar2;
      pwVar2 = (wchar_t *)((int)pwVar2 + 1);
    } while ((char)wVar1 != '\0');
    if ((char *)((int)pwVar2 + (200 - ((int)param_1 + 1))) < (char *)0xbb8) {
      swprintf(local_1968,0xb31c40,param_1,local_68);
      OutputDebugStringW(local_1968);
    }
  }
  if (param_4 != (LPCWSTR)0x0) {
    OutputDebugStringW(param_4);
  }
  uVar6 = param_3;
  pwVar2 = (wchar_t *)FUN_004b5328(param_3);
  swprintf(local_1f8,0xb31c24,pwVar2,uVar6);
  swprintf(local_1968,0xb31c10,local_1f8);
  OutputDebugStringW(local_1968);
  OutputDebugStringW(L"\n");
  if (param_5 != 0) {
    pwVar2 = param_1;
    do {
      wVar1 = *pwVar2;
      pwVar2 = (wchar_t *)((int)pwVar2 + 1);
    } while ((char)wVar1 != '\0');
    sVar3 = wcslen(param_4);
    sVar4 = wcslen(local_1f8);
    sVar5 = wcslen(local_68);
    if ((char *)((int)pwVar2 + sVar5 + 200 + sVar3 + (sVar4 - ((int)param_1 + 1))) < (char *)0xbb8)
    {
      swprintf(local_1968,0xb31bb0,param_1,local_68,local_1f8,param_4);
      MessageBoxW((HWND)0x0,local_1968,L"Unexpected error encountered",0x10);
    }
  }
  return param_3;
}


