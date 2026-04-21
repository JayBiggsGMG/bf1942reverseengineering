/*
 * Program: Battlefield 1942
 * Function: FUN_0034dc94
 * Entry: 0034dc94
 * Naming: address-based
 */


undefined8 FUN_0034dc94(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (*(int *)(param_1 + 0x1c) == 2) {
    iVar3 = 0;
    uVar1 = **(undefined4 **)(param_1 + 0x20);
    uVar2 = **(undefined4 **)(param_1 + 0x24);
    *(undefined1 *)(param_1 + 0xa0) = 0;
    if (dice::ref2::fx::mySky != 0) {
      iVar3 = *(int *)(dice::ref2::fx::mySky + 0xc);
    }
    *(undefined4 *)(iVar3 + 0x58) = uVar1;
    *(undefined4 *)(iVar3 + 0x5c) = uVar2;
    *(float *)(iVar3 + 0x60) = 0.0;
  }
  return 0;
}


