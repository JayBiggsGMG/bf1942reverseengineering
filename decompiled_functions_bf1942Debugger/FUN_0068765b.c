/*
 * Program: BF1942_r.exe
 * Function: FUN_0068765b
 * Entry: 0068765b
 * Naming: address-based
 */


void FUN_0068765b(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = FUN_006873f3(param_1);
  if (-1 < iVar1) {
    *(undefined1 *)((iVar1 + 1) * 0x20 + in_ECX) = 0;
  }
  return;
}


