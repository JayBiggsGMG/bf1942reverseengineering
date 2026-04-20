/*
 * Program: BF1942_r.exe
 * Function: FUN_006ae3ec
 * Entry: 006ae3ec
 * Naming: address-based
 */


void FUN_006ae3ec(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int in_ECX;
  
  if ((-1 < param_1) && (param_1 < 3)) {
    iVar1 = param_1 * 0x44 + in_ECX;
    *(undefined4 *)(iVar1 + 0x80) = param_2;
    *(undefined1 *)(iVar1 + 0x58) = 1;
    *(undefined4 *)(iVar1 + 0x84) = param_3;
  }
  return;
}


