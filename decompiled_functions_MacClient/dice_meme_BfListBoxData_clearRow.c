/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfListBoxData::clearRow
 * Entry: 005fc15c
 * Naming: semantic
 */


/* dice::meme::BfListBoxData::clearRow(int) */

undefined8 __thiscall dice::meme::BfListBoxData::clearRow(BfListBoxData *this,int param_1)

{
  int iVar1;
  
  for (iVar1 = 0; iVar1 < *(int *)(this + 0x5c); iVar1 = iVar1 + 1) {
    clearCellData(this,iVar1,param_1);
  }
  return 1;
}


