/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::ObjectEditor::getFixToGroundHeight
 * Entry: 001f11f8
 * Naming: semantic
 */


/* dice::ref2::tool::ObjectEditor::getFixToGroundHeight() */

double __thiscall dice::ref2::tool::ObjectEditor::getFixToGroundHeight(ObjectEditor *this)

{
  if (this[0x2e1] != (ObjectEditor)0x0) {
    return (double)*(float *)(this + 0x2fc);
  }
  return (double)*(float *)(this + 0x260);
}


