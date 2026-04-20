/*
 * Program: BF1942_r.exe
 * Function: FUN_008a447a
 * Entry: 008a447a
 * Naming: address-based
 */


void FUN_008a447a(void)

{
  undefined4 uVar1;
  int in_ECX;
  undefined1 local_4 [4];
  
  uVar1 = 0;
  if (*(undefined4 **)(in_ECX + 4) != (undefined4 *)0x0) {
    uVar1 = **(undefined4 **)(in_ECX + 4);
  }
  thunk_FUN_0047b5cb(local_4,uVar1);
  return;
}


