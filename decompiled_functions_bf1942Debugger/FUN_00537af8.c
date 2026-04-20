/*
 * Program: BF1942_r.exe
 * Function: FUN_00537af8
 * Entry: 00537af8
 * Naming: address-based
 */


undefined4 FUN_00537af8(void)

{
  byte bVar1;
  int in_ECX;
  undefined4 local_8;
  
  if (*(int *)(in_ECX + 0x1c) == 1) {
    bVar1 = **(byte **)(in_ECX + 0x20);
    *(undefined1 *)(in_ECX + 0xa0) = 0;
    local_8 = (uint)bVar1;
    FUN_005378f7(local_8);
    FUN_0056e39a(local_8);
  }
  return 0;
}


