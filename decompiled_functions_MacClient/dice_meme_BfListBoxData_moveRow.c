/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfListBoxData::moveRow
 * Entry: 005fc034
 * Naming: semantic
 */


/* dice::meme::BfListBoxData::moveRow(int, int) */

undefined8 __thiscall
dice::meme::BfListBoxData::moveRow(BfListBoxData *this,int param_1,int param_2)

{
  copyRow(this,param_1,param_2);
  clearRow(this,param_1);
  return 1;
}


