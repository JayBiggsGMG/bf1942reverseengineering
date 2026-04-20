/*
 * Program: BF1942_r.exe
 * Function: FUN_0067ad0a
 * Entry: 0067ad0a
 * Naming: address-based
 */


undefined4 FUN_0067ad0a(void)

{
  byte bVar1;
  int in_ECX;
  undefined4 local_8;
  
  if (*(int *)(in_ECX + 0x1c) == 1) {
    bVar1 = **(byte **)(in_ECX + 0x20);
    *(undefined1 *)(in_ECX + 0xa0) = 0;
    local_8 = (uint)bVar1;
    FUN_006b4568(local_8);
    FUN_006b4a1e(local_8);
  }
  return 0;
}


