/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfEditData::setIntMaxChar
 * Entry: 005f27fc
 * Naming: semantic
 */


/* dice::meme::BfEditData::setIntMaxChar(int) */

void __thiscall dice::meme::BfEditData::setIntMaxChar(BfEditData *this,int param_1)

{
  if (this[0x18] == (BfEditData)0x0) {
    return;
  }
  if (*(int *)(this + 0x14) == 0) {
    return;
  }
  *(int *)(*(int *)(this + 0x14) + 0x50) = param_1;
  return;
}


