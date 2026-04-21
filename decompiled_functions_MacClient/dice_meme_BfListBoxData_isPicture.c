/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfListBoxData::isPicture
 * Entry: 005fc620
 * Naming: semantic
 */


/* dice::meme::BfListBoxData::isPicture(int, int) */

undefined1 __thiscall
dice::meme::BfListBoxData::isPicture(BfListBoxData *this,int param_1,int param_2)

{
  longlong lVar1;
  int iVar2;
  undefined1 uVar3;
  
  lVar1 = getColData(this,param_1);
  if ((lVar1 == 0) || (iVar2 = getCellData(this,(ColData *)lVar1,param_2), iVar2 == 0)) {
    uVar3 = 0;
  }
  else {
    uVar3 = *(undefined1 *)(iVar2 + 0x40);
  }
  return uVar3;
}


