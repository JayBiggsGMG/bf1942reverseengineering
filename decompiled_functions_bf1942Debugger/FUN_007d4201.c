/*
 * Program: BF1942_r.exe
 * Function: FUN_007d4201
 * Entry: 007d4201
 * Naming: address-based
 */


undefined4 FUN_007d4201(void)

{
  byte bVar1;
  int in_ECX;
  undefined4 local_8;
  
  if (*(int *)(in_ECX + 0x1c) == 1) {
    bVar1 = **(byte **)(in_ECX + 0x20);
    *(undefined1 *)(in_ECX + 0xa0) = 0;
    local_8 = (uint)bVar1;
    FUN_0080d715(local_8);
    FUN_00824b41(local_8);
  }
  return 0;
}


