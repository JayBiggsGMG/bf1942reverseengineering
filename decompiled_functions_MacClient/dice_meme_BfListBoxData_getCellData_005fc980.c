/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfListBoxData::getCellData
 * Entry: 005fc980
 * Naming: semantic
 */


/* dice::meme::BfListBoxData::getCellData(dice::meme::BfListBoxData::ColData*, int) */

undefined4 __thiscall
dice::meme::BfListBoxData::getCellData(BfListBoxData *this,ColData *param_1,int param_2)

{
  if ((param_1 != (ColData *)0x0) && ((uint)param_2 < *(uint *)(param_1 + 8))) {
    return *(undefined4 *)(*(int *)(param_1 + 4) + param_2 * 4);
  }
  return 0;
}


