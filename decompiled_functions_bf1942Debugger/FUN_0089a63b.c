/*
 * Program: BF1942_r.exe
 * Function: FUN_0089a63b
 * Entry: 0089a63b
 * Naming: address-based
 */


void FUN_0089a63b(void)

{
  undefined4 uVar1;
  int in_ECX;
  undefined1 local_4 [4];
  
  uVar1 = 0;
  if (*(undefined4 **)(in_ECX + 4) != (undefined4 *)0x0) {
    uVar1 = **(undefined4 **)(in_ECX + 4);
  }
  FUN_00899e53(local_4,uVar1);
  return;
}


