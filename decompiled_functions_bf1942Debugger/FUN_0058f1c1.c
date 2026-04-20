/*
 * Program: BF1942_r.exe
 * Function: FUN_0058f1c1
 * Entry: 0058f1c1
 * Naming: address-based
 */


undefined4 FUN_0058f1c1(void)

{
  byte bVar1;
  int in_ECX;
  undefined4 local_8;
  
  if (*(int *)(in_ECX + 0x1c) == 1) {
    bVar1 = **(byte **)(in_ECX + 0x20);
    *(undefined1 *)(in_ECX + 0xa0) = 0;
    local_8 = (uint)bVar1;
    FUN_0057b9dd(local_8);
    FUN_005de710(local_8);
  }
  return 0;
}


