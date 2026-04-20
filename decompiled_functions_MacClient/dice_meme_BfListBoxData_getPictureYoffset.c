/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfListBoxData::getPictureYoffset
 * Entry: 005fc76c
 * Naming: semantic
 */


/* dice::meme::BfListBoxData::getPictureYoffset(int, int) */

double __thiscall
dice::meme::BfListBoxData::getPictureYoffset(BfListBoxData *this,int param_1,int param_2)

{
  float fVar1;
  longlong lVar2;
  int iVar3;
  
  lVar2 = getColData(this,param_1);
  if (((lVar2 == 0) || (iVar3 = getCellData(this,(ColData *)lVar2,param_2), iVar3 == 0)) ||
     (*(char *)(iVar3 + 0x40) == '\0')) {
    fVar1 = 0.0;
  }
  else {
    fVar1 = *(float *)(iVar3 + 0x3c);
  }
  return (double)fVar1;
}


