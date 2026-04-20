/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfListBoxData::isVisible
 * Entry: 005fad84
 * Naming: semantic
 */


/* dice::meme::BfListBoxData::isVisible(int) */

undefined1 __thiscall dice::meme::BfListBoxData::isVisible(BfListBoxData *this,int param_1)

{
  int iVar1;
  undefined1 uVar2;
  
  iVar1 = getColData(this,param_1);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined1 *)(iVar1 + 0x14);
  }
  return uVar2;
}


