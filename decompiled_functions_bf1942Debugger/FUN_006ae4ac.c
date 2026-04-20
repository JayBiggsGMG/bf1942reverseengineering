/*
 * Program: BF1942_r.exe
 * Function: FUN_006ae4ac
 * Entry: 006ae4ac
 * Naming: address-based
 */


void FUN_006ae4ac(int param_1,undefined4 param_2)

{
  int iVar1;
  int in_ECX;
  
  if ((-1 < param_1) && (param_1 < 3)) {
    iVar1 = param_1 * 0x44 + in_ECX;
    *(undefined1 *)(iVar1 + 0x58) = 1;
    *(undefined4 *)(iVar1 + 0x98) = param_2;
  }
  return;
}


