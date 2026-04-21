/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfEditData::setLocked
 * Entry: 005f2900
 * Naming: semantic
 */


/* dice::meme::BfEditData::setLocked(__bool8) */

void __thiscall dice::meme::BfEditData::setLocked(BfEditData *this,undefined1 param_2)

{
  if (this[0x18] != (BfEditData)0x0) {
    return;
  }
  if (*(int *)(this + 0x14) == 0) {
    return;
  }
  *(undefined1 *)(*(int *)(this + 0x14) + 0x28) = param_2;
  return;
}


