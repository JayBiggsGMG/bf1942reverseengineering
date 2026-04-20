/*
 * Program: BF1942_r.exe
 * Function: FUN_004c7684
 * Entry: 004c7684
 * Naming: address-based
 */


undefined4 FUN_004c7684(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  
  (**(code **)(in_ECX + 0xc))();
  iVar1 = FUN_004d0e86(*(undefined4 *)(in_ECX + 0x10),0,0);
  if (iVar1 == -1) {
    return 0;
  }
  uVar2 = FUN_004d0bca();
  return uVar2;
}


