/*
 * Program: BF1942_r.exe
 * Function: FUN_007d407a
 * Entry: 007d407a
 * Naming: address-based
 */


undefined4 FUN_007d407a(void)

{
  byte bVar1;
  int in_ECX;
  undefined4 local_8;
  
  if (*(int *)(in_ECX + 0x1c) == 1) {
    bVar1 = **(byte **)(in_ECX + 0x20);
    *(undefined1 *)(in_ECX + 0xa0) = 0;
    local_8 = (uint)bVar1;
    FUN_0080d715(local_8);
    FUN_00824b1c(local_8);
  }
  return 0;
}


