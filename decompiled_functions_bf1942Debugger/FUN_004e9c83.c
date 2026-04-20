/*
 * Program: BF1942_r.exe
 * Function: FUN_004e9c83
 * Entry: 004e9c83
 * Naming: address-based
 */


void FUN_004e9c83(void)

{
  undefined4 uVar1;
  int in_ECX;
  undefined1 local_4 [4];
  
  uVar1 = 0;
  if (*(undefined4 **)(in_ECX + 4) != (undefined4 *)0x0) {
    uVar1 = **(undefined4 **)(in_ECX + 4);
  }
  thunk_FUN_0042fe8c(local_4,uVar1);
  return;
}


