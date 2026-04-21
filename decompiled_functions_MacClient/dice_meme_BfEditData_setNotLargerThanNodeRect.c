/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfEditData::setNotLargerThanNodeRect
 * Entry: 005f27c4
 * Naming: semantic
 */


/* dice::meme::BfEditData::setNotLargerThanNodeRect(__bool8) */

void __thiscall
dice::meme::BfEditData::setNotLargerThanNodeRect(BfEditData *this,undefined1 param_2)

{
  if (this[0x18] == (BfEditData)0x0) {
    if (*(int *)(this + 0x14) == 0) {
      return;
    }
    *(undefined1 *)(*(int *)(this + 0x14) + 0x3c) = param_2;
    return;
  }
  if (*(int *)(this + 0x14) == 0) {
    return;
  }
  *(undefined1 *)(*(int *)(this + 0x14) + 0x3c) = param_2;
  return;
}


