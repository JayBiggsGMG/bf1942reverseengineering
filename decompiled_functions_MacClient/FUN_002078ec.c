/*
 * Program: Battlefield 1942
 * Function: FUN_002078ec
 * Entry: 002078ec
 * Naming: address-based
 */


undefined8 FUN_002078ec(int param_1)

{
  ObjectEditor *this;
  
  if (*(int *)(param_1 + 0x1c) == 0) {
    *(undefined1 *)(param_1 + 0xa0) = 0;
    this = (ObjectEditor *)dice::ref2::tool::getObjectEditor();
    dice::ref2::tool::ObjectEditor::enable(this);
  }
  return 0;
}


