/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::ObjectEditor::disable
 * Entry: 001f0bc0
 * Naming: semantic
 */


/* dice::ref2::tool::ObjectEditor::disable() */

void __thiscall dice::ref2::tool::ObjectEditor::disable(ObjectEditor *this)

{
  if (this[0x244] != (ObjectEditor)0x0) {
    this[0x244] = (ObjectEditor)0x0;
    if (*(int **)(this + 0x2c0) != (int *)0x0) {
      (**(code **)(**(int **)(this + 0x2c0) + 0x10))();
      *(undefined4 *)(this + 0x2c0) = 0;
    }
    deactivateAllObjects(this);
  }
  return;
}


