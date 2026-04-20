/*
 * Program: Battlefield 1942
 * Function: FUN_007aaf30
 * Entry: 007aaf30
 * Naming: address-based
 */


undefined8 FUN_007aaf30(int param_1)

{
  int iVar1;
  
  iVar1 = DAT_00950c64;
  while( true ) {
    if (iVar1 == 0) {
      return 0;
    }
    if (iVar1 == param_1) break;
    iVar1 = *(int *)(iVar1 + 0x45c);
  }
  return 1;
}


