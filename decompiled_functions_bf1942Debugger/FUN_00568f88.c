/*
 * Program: BF1942_r.exe
 * Function: FUN_00568f88
 * Entry: 00568f88
 * Naming: address-based
 */


void FUN_00568f88(void)

{
  int in_ECX;
  
  (**(code **)(*DAT_00c285d4 + 200))();
  *(undefined4 *)(in_ECX + 0x5d8) = 0x40000000;
  return;
}


