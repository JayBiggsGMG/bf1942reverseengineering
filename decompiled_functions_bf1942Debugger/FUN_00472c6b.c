/*
 * Program: BF1942_r.exe
 * Function: FUN_00472c6b
 * Entry: 00472c6b
 * Naming: address-based
 */


LRESULT FUN_00472c6b(int param_1,WPARAM param_2,int *param_3)

{
  int iVar1;
  SHORT SVar2;
  LRESULT LVar3;
  
  if (param_1 == 0) {
    SVar2 = GetAsyncKeyState(0x11);
    iVar1 = *param_3;
    if (((((iVar1 == 0x1b) && (SVar2 < 0)) ||
         ((iVar1 == 9 && ((*(byte *)(param_3 + 2) & 0x20) != 0)))) ||
        (((iVar1 == 0x1b && ((*(byte *)(param_3 + 2) & 0x20) != 0)) || (iVar1 == 0x5b)))) ||
       (iVar1 == 0x5c)) {
      return 1;
    }
  }
  LVar3 = CallNextHookEx(*(HHOOK *)(DAT_00c1c248 + 200),param_1,param_2,(LPARAM)param_3);
  return LVar3;
}


