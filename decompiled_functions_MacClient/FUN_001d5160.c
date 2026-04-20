/*
 * Program: Battlefield 1942
 * Function: FUN_001d5160
 * Entry: 001d5160
 * Naming: address-based
 */


undefined8 FUN_001d5160(int param_1)

{
  float fVar1;
  float fVar2;
  undefined4 uVar3;
  
  if (*(int *)(param_1 + 0x1c) == 2) {
    fVar1 = **(float **)(param_1 + 0x20);
    fVar2 = **(float **)(param_1 + 0x24);
    *(undefined1 *)(param_1 + 0xa0) = 0;
    dice::ref2::tool::ObjectEditor2::addMousePos
              ((double)fVar1,(double)fVar2,dice::ref2::tool::objectEditor,
               *(float **)(param_1 + 0x24),*(float **)(param_1 + 0x20),0,0);
  }
  else if (*(int *)(param_1 + 0x1c) == 3) {
    fVar1 = **(float **)(param_1 + 0x20);
    fVar2 = **(float **)(param_1 + 0x24);
    uVar3 = **(undefined4 **)(param_1 + 0x28);
    *(undefined1 *)(param_1 + 0xa0) = 0;
    dice::ref2::tool::ObjectEditor2::addMousePos
              ((double)fVar1,(double)fVar2,dice::ref2::tool::objectEditor,
               *(undefined4 **)(param_1 + 0x28),*(float **)(param_1 + 0x24),uVar3,0);
  }
  return 0;
}


