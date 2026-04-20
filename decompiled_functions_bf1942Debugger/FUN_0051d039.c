/*
 * Program: BF1942_r.exe
 * Function: FUN_0051d039
 * Entry: 0051d039
 * Naming: address-based
 */


void FUN_0051d039(void)

{
  undefined4 uVar1;
  int in_ECX;
  undefined1 local_4 [4];
  
  uVar1 = 0;
  if (*(undefined4 **)(in_ECX + 4) != (undefined4 *)0x0) {
    uVar1 = **(undefined4 **)(in_ECX + 4);
  }
  FUN_0051cf2e(local_4,uVar1);
  return;
}


