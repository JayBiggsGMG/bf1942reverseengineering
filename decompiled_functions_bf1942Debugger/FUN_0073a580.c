/*
 * Program: BF1942_r.exe
 * Function: FUN_0073a580
 * Entry: 0073a580
 * Naming: address-based
 */


bool FUN_0073a580(int param_1)

{
  HWND pHVar1;
  int iVar2;
  int in_ECX;
  undefined4 uVar3;
  
  iVar2 = **(int **)(in_ECX + 0x54);
  if (param_1 == 0) {
    uVar3 = 5;
  }
  else {
    uVar3 = 6;
  }
  pHVar1 = GetFocus();
  iVar2 = (**(code **)(iVar2 + 0x34))(*(undefined4 *)(in_ECX + 0x54),pHVar1,uVar3);
  if (-1 < iVar2) {
    *(int *)(in_ECX + 8) = param_1;
  }
  return -1 < iVar2;
}


