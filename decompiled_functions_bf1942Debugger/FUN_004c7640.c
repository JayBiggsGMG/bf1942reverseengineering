/*
 * Program: BF1942_r.exe
 * Function: FUN_004c7640
 * Entry: 004c7640
 * Naming: address-based
 */


bool FUN_004c7640(void)

{
  int iVar1;
  int in_ECX;
  
  (**(code **)(in_ECX + 0xc))();
  iVar1 = FUN_004d0e86(*(undefined4 *)(in_ECX + 0x10),0,0);
  if (iVar1 != -1) {
    FUN_004d0e41();
  }
  return iVar1 != -1;
}


