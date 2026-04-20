/*
 * Program: Battlefield 1942
 * Function: FUN_0034d70c
 * Entry: 0034d70c
 * Naming: address-based
 */


undefined8 FUN_0034d70c(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  if (*(int *)(param_1 + 0x1c) == 1) {
    uVar1 = **(undefined4 **)(param_1 + 0x20);
    *(undefined1 *)(param_1 + 0xa0) = 0;
    if (dice::ref2::fx::mySky == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = *(undefined4 *)(dice::ref2::fx::mySky + 0xc);
    }
    dice::ref2::fx::CloudLayer::setDstBlend(uVar2,uVar1);
  }
  return 0;
}


