/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfListBoxData::getColData
 * Entry: 005fc95c
 * Naming: semantic
 */


/* dice::meme::BfListBoxData::getColData(int) */

undefined4 __thiscall dice::meme::BfListBoxData::getColData(BfListBoxData *this,int param_1)

{
  if ((uint)param_1 < *(uint *)(this + 0x54)) {
    return *(undefined4 *)(*(int *)(this + 0x50) + param_1 * 4);
  }
  return 0;
}


