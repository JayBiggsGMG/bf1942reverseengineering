/*
 * Program: Battlefield 1942
 * Function: FUN_007a7dac
 * Entry: 007a7dac
 * Naming: address-based
 */


ulonglong FUN_007a7dac(int param_1,ulonglong param_2)

{
  int iVar1;
  ulonglong uVar2;
  
  iVar1 = FUN_007aaf30();
  uVar2 = 0;
  if (iVar1 != 0) {
    if ((param_2 & 2) != 0) {
      uVar2 = (ulonglong)*(uint *)(param_1 + 0x434);
    }
    if ((param_2 & 4) != 0) {
      uVar2 = uVar2 + *(uint *)(param_1 + 0x438);
    }
    if ((param_2 & 8) != 0) {
      uVar2 = uVar2 + *(uint *)(param_1 + 0x430);
    }
    if ((param_2 & 0x10) != 0) {
      uVar2 = uVar2 + *(uint *)(param_1 + 0x43c);
    }
  }
  return uVar2;
}


