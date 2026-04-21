/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::ObjectEditor::setState
 * Entry: 001f127c
 * Naming: semantic
 */


/* dice::ref2::tool::ObjectEditor::setState(dice::ref2::tool::ObjectEditorState) */

void __thiscall dice::ref2::tool::ObjectEditor::setState(ObjectEditor *this,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = getActiveObject();
  if (iVar1 == 0) {
    *(undefined4 *)(this + 0x248) = 0;
  }
  else {
    *(undefined4 *)(this + 0x248) = param_2;
  }
  return;
}


