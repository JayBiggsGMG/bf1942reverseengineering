/*
 * Program: Battlefield 1942
 * Function: FUN_001d5800
 * Entry: 001d5800
 * Naming: address-based
 */


undefined8 FUN_001d5800(int param_1)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = *(int *)(param_1 + 0x1c);
  if (iVar2 == 0) {
    *(undefined1 *)(param_1 + 0xa0) = 0;
    dice::ref2::tool::ObjectEditor2::addMouseRight(dice::ref2::tool::objectEditor,1,0,0);
  }
  else if (iVar2 == 1) {
    uVar1 = **(undefined1 **)(param_1 + 0x20);
    *(undefined1 *)(param_1 + 0xa0) = 0;
    dice::ref2::tool::ObjectEditor2::addMouseRight(dice::ref2::tool::objectEditor,uVar1,0,0);
  }
  else if (iVar2 == 2) {
    uVar1 = **(undefined1 **)(param_1 + 0x20);
    uVar3 = **(undefined4 **)(param_1 + 0x24);
    *(undefined1 *)(param_1 + 0xa0) = 0;
    dice::ref2::tool::ObjectEditor2::addMouseRight(dice::ref2::tool::objectEditor,uVar1,uVar3,0);
  }
  return 0;
}


