/*
 * Program: Battlefield 1942
 * Function: FUN_00209f44
 * Entry: 00209f44
 * Naming: address-based
 */


undefined8 FUN_00209f44(int param_1)

{
  undefined4 *puVar1;
  ObjectEditor *this;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if (*(int *)(param_1 + 0x1c) == 1) {
    puVar1 = *(undefined4 **)(param_1 + 0x20);
    local_10 = *puVar1;
    local_c = puVar1[1];
    local_8 = puVar1[2];
    *(undefined1 *)(param_1 + 0xa0) = 0;
    this = (ObjectEditor *)dice::ref2::tool::getObjectEditor();
    dice::ref2::tool::ObjectEditor::moveAllObjects(this,(Vec3 *)&local_10);
  }
  return 0;
}


