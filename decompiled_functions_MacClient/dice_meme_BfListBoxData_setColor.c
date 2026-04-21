/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfListBoxData::setColor
 * Entry: 005fc4e0
 * Naming: semantic
 */


/* dice::meme::BfListBoxData::setColor(int, int, float, float, float, float) */

void __thiscall
dice::meme::BfListBoxData::setColor
          (BfListBoxData *this,int param_1,int param_2,float param_3,float param_4,float param_5,
          float param_6)

{
  BfListBoxData *this_00;
  longlong lVar1;
  int iVar2;
  double extraout_f1;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  
  dVar5 = (double)param_6;
  dVar4 = (double)param_5;
  dVar3 = (double)param_4;
  this_00 = (BfListBoxData *)FUN_007a44cc((double)param_3,this);
  dVar6 = extraout_f1;
  lVar1 = getColData(this_00,param_1);
  if ((lVar1 != 0) && (iVar2 = getCellData(this_00,(ColData *)lVar1,param_2), iVar2 != 0)) {
    *(float *)(iVar2 + 0x1c) = (float)dVar6;
    *(float *)(iVar2 + 0x20) = (float)dVar3;
    *(float *)(iVar2 + 0x24) = (float)dVar4;
    *(float *)(iVar2 + 0x28) = (float)dVar5;
  }
  FUN_007a4518();
  return;
}


