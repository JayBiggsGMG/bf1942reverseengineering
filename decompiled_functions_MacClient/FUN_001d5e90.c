/*
 * Program: Battlefield 1942
 * Function: FUN_001d5e90
 * Entry: 001d5e90
 * Naming: address-based
 */


undefined8 FUN_001d5e90(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  if (*(int *)(param_1 + 0x1c) == 1) {
    uVar1 = **(undefined4 **)(param_1 + 0x20);
    *(undefined1 *)(param_1 + 0xa0) = 0;
    dice::ref2::tool::ObjectEditor2::addKeyUp(dice::ref2::tool::objectEditor,uVar1,0,0);
  }
  else if (*(int *)(param_1 + 0x1c) == 2) {
    uVar1 = **(undefined4 **)(param_1 + 0x20);
    uVar2 = **(undefined4 **)(param_1 + 0x24);
    *(undefined1 *)(param_1 + 0xa0) = 0;
    dice::ref2::tool::ObjectEditor2::addKeyUp(dice::ref2::tool::objectEditor,uVar1,uVar2,0);
  }
  return 0;
}


