/*
 * Program: Battlefield 1942
 * Function: FUN_0034e500
 * Entry: 0034e500
 * Naming: address-based
 */


undefined8 FUN_0034e500(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x1c) == 1) {
    iVar2 = 0;
    uVar1 = **(undefined4 **)(param_1 + 0x20);
    *(undefined1 *)(param_1 + 0xa0) = 0;
    if (dice::ref2::fx::mySky != 0) {
      iVar2 = *(int *)(dice::ref2::fx::mySky + 0xc);
    }
    *(undefined4 *)(iVar2 + 0x74) = uVar1;
  }
  return 0;
}


