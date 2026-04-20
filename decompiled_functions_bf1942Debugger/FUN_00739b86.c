/*
 * Program: BF1942_r.exe
 * Function: FUN_00739b86
 * Entry: 00739b86
 * Naming: address-based
 */


bool FUN_00739b86(int param_1)

{
  HWND pHVar1;
  int iVar2;
  int in_ECX;
  undefined4 uVar3;
  
  iVar2 = **(int **)(in_ECX + 0x20c);
  if (param_1 == 0) {
    uVar3 = 0x15;
  }
  else {
    uVar3 = 0x16;
  }
  pHVar1 = GetFocus();
  iVar2 = (**(code **)(iVar2 + 0x34))(*(undefined4 *)(in_ECX + 0x20c),pHVar1,uVar3);
  if (-1 < iVar2) {
    *(int *)(in_ECX + 8) = param_1;
  }
  return -1 < iVar2;
}


