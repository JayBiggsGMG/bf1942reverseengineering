/*
 * Program: BF1942_r.exe
 * Function: FUN_004c75f5
 * Entry: 004c75f5
 * Naming: address-based
 */


void FUN_004c75f5(void)

{
  int iVar1;
  int in_ECX;
  
  (**(code **)(in_ECX + 0xc))();
  iVar1 = FUN_004d0e86(*(undefined4 *)(in_ECX + 0x10),0,0);
  if (iVar1 == -1) {
    FUN_004d0f3c();
    return;
  }
  FUN_004d0e5a(iVar1);
  return;
}


