/*
 * Program: BF1942_r.exe
 * Function: FUN_004fd1f5
 * Entry: 004fd1f5
 * Naming: address-based
 */


undefined4 FUN_004fd1f5(void)

{
  byte bVar1;
  int in_ECX;
  undefined4 local_8;
  
  if (*(int *)(in_ECX + 0x1c) == 1) {
    bVar1 = **(byte **)(in_ECX + 0x20);
    *(undefined1 *)(in_ECX + 0xa0) = 0;
    local_8 = (uint)bVar1;
    FUN_004d4d0e(local_8);
    FUN_004d7145(local_8);
  }
  return 0;
}


