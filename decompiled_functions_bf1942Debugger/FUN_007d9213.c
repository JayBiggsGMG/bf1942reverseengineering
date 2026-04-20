/*
 * Program: BF1942_r.exe
 * Function: FUN_007d9213
 * Entry: 007d9213
 * Naming: address-based
 */


undefined4 FUN_007d9213(void)

{
  undefined4 uVar1;
  int in_ECX;
  undefined1 local_14 [16];
  
  if (*(int *)(in_ECX + 0x1c) == 2) {
    uVar1 = **(undefined4 **)(in_ECX + 0x20);
    FUN_0063f80c(*(undefined4 *)(in_ECX + 0x24));
    *(undefined1 *)(in_ECX + 0xa0) = 0;
    FUN_0080ef23(uVar1,local_14);
    FUN_004dd382();
  }
  return 0;
}


