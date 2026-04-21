/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfListBoxData::getPicture
 * Entry: 005fc680
 * Naming: semantic
 */


/* dice::meme::BfListBoxData::getPicture(int, int) */

undefined4 __thiscall
dice::meme::BfListBoxData::getPicture(BfListBoxData *this,int param_1,int param_2)

{
  longlong lVar1;
  int iVar2;
  undefined4 uVar3;
  
  lVar1 = getColData(this,param_1);
  if (((lVar1 == 0) || (iVar2 = getCellData(this,(ColData *)lVar1,param_2), iVar2 == 0)) ||
     (*(char *)(iVar2 + 0x40) == '\0')) {
    uVar3 = 0;
  }
  else {
    uVar3 = *(undefined4 *)(iVar2 + 0x2c);
  }
  return uVar3;
}


