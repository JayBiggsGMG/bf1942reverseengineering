/*
 * Program: BF1942_r.exe
 * Function: FUN_008a6d18
 * Entry: 008a6d18
 * Naming: address-based
 */


undefined4 FUN_008a6d18(void)

{
  int in_ECX;
  
  (**(code **)(*(int *)(in_ECX + 4) + 0x20))();
  *(undefined4 *)(in_ECX + 0x40) = 0;
  *(undefined4 *)(in_ECX + 0x38) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x3c) = 0x41200000;
  FUN_0083ceed();
  FUN_008a60dd();
  return 1;
}


