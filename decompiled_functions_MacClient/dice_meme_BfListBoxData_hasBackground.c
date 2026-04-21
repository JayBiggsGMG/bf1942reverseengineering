/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfListBoxData::hasBackground
 * Entry: 005fbd74
 * Naming: semantic
 */


/* dice::meme::BfListBoxData::hasBackground(int) */

undefined1 __thiscall dice::meme::BfListBoxData::hasBackground(BfListBoxData *this,int param_1)

{
  ColData *pCVar1;
  int iVar2;
  undefined1 uVar3;
  
  pCVar1 = (ColData *)getColData(this,0);
  iVar2 = getCellData(this,pCVar1,param_1);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = *(undefined1 *)(iVar2 + 0x41);
  }
  return uVar3;
}


