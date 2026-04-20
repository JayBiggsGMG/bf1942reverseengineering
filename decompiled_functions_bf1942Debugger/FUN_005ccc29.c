/*
 * Program: BF1942_r.exe
 * Function: FUN_005ccc29
 * Entry: 005ccc29
 * Naming: address-based
 */


void FUN_005ccc29(int param_1)

{
  int iVar1;
  undefined4 *in_ECX;
  
  FUN_005cc134(param_1);
  *in_ECX = &PTR_LAB_00b5b620;
  in_ECX[0x1b] = &PTR_LAB_00b5b60c;
  iVar1 = *(int *)(param_1 + 0x230);
  in_ECX[0x4a] = 0;
  in_ECX[0x4c] = 0xbf800000;
  *(undefined1 *)((int)in_ECX + 0x13d) = 1;
  in_ECX[0x48] = (iVar1 != 0x37) + 3;
  in_ECX[0x4d] = 0;
  in_ECX[0x4e] = 0;
  *(undefined1 *)(in_ECX + 0x4f) = 0;
  return;
}


