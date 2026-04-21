/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfEditData::setDoubleInput
 * Entry: 005f278c
 * Naming: semantic
 */


/* dice::meme::BfEditData::setDoubleInput(__bool8) */

void __thiscall dice::meme::BfEditData::setDoubleInput(BfEditData *this,undefined1 param_2)

{
  if (this[0x18] == (BfEditData)0x0) {
    if (*(int *)(this + 0x14) == 0) {
      return;
    }
    *(undefined1 *)(*(int *)(this + 0x14) + 0x3a) = param_2;
    return;
  }
  if (*(int *)(this + 0x14) == 0) {
    return;
  }
  *(undefined1 *)(*(int *)(this + 0x14) + 0x7e) = param_2;
  return;
}


