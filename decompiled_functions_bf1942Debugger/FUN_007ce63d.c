/*
 * Program: BF1942_r.exe
 * Function: FUN_007ce63d
 * Entry: 007ce63d
 * Naming: address-based
 */


undefined4 FUN_007ce63d(void)

{
  byte bVar1;
  int in_ECX;
  undefined4 local_8;
  
  if (*(int *)(in_ECX + 0x1c) == 1) {
    bVar1 = **(byte **)(in_ECX + 0x20);
    *(undefined1 *)(in_ECX + 0xa0) = 0;
    local_8 = (uint)bVar1;
    FUN_00818b12(local_8);
    FUN_00819b60();
    FUN_0082411f(local_8);
  }
  return 0;
}


