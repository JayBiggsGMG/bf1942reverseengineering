/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::ObjectEditor::enable
 * Entry: 001f0b7c
 * Naming: semantic
 */


/* dice::ref2::tool::ObjectEditor::enable() */

void __thiscall dice::ref2::tool::ObjectEditor::enable(ObjectEditor *this)

{
  if (this[0x244] == (ObjectEditor)0x0) {
    this[0x245] = (ObjectEditor)0x1;
    this[0x244] = (ObjectEditor)0x1;
    deactivateAllObjects(this);
  }
  return;
}


