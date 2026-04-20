/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfListBoxData::getColor
 * Entry: 005fc55c
 * Naming: semantic
 */


/* dice::meme::BfListBoxData::getColor(int, int, float*, float*, float*, float*) */

void __thiscall
dice::meme::BfListBoxData::getColor
          (BfListBoxData *this,int param_1,int param_2,float *param_3,float *param_4,float *param_5,
          float *param_6)

{
  longlong lVar1;
  int iVar2;
  
  lVar1 = getColData(this,param_1);
  if ((lVar1 != 0) && (iVar2 = getCellData(this,(ColData *)lVar1,param_2), iVar2 != 0)) {
    *param_3 = *(float *)(iVar2 + 0x1c);
    *param_4 = *(float *)(iVar2 + 0x20);
    *param_5 = *(float *)(iVar2 + 0x24);
    *param_6 = *(float *)(iVar2 + 0x28);
  }
  return;
}


