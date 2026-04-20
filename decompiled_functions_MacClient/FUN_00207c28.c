/*
 * Program: Battlefield 1942
 * Function: FUN_00207c28
 * Entry: 00207c28
 * Naming: address-based
 */


undefined8 FUN_00207c28(int param_1)

{
  ObjectEditor *this;
  
  if (*(int *)(param_1 + 0x1c) == 0) {
    *(undefined1 *)(param_1 + 0xa0) = 0;
    this = (ObjectEditor *)dice::ref2::tool::getObjectEditor();
    dice::ref2::tool::ObjectEditor::disableChildEditing(this);
  }
  return 0;
}


