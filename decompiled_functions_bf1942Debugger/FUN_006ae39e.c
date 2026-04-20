/*
 * Program: BF1942_r.exe
 * Function: FUN_006ae39e
 * Entry: 006ae39e
 * Naming: address-based
 */


void FUN_006ae39e(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int in_ECX;
  
  if ((-1 < param_1) && (param_1 < 3)) {
    iVar1 = param_1 * 0x44 + in_ECX;
    *(undefined4 *)(iVar1 + 0x70) = param_2;
    *(undefined1 *)(iVar1 + 0x58) = 1;
    *(undefined4 *)(iVar1 + 0x74) = param_3;
  }
  return;
}


