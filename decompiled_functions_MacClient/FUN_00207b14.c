/*
 * Program: Battlefield 1942
 * Function: FUN_00207b14
 * Entry: 00207b14
 * Naming: address-based
 */


undefined8 FUN_00207b14(int param_1)

{
  ObjectEditor *this;
  
  if (*(int *)(param_1 + 0x1c) == 0) {
    *(undefined1 *)(param_1 + 0xa0) = 0;
    this = (ObjectEditor *)dice::ref2::tool::getObjectEditor();
    dice::ref2::tool::ObjectEditor::enableChildEditing(this);
  }
  return 0;
}


