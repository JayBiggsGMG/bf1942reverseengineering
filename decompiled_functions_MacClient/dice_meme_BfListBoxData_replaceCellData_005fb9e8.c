/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfListBoxData::replaceCellData
 * Entry: 005fb9e8
 * Naming: semantic
 */


/* dice::meme::BfListBoxData::replaceCellData(int, int, int, float, float, float, float) */

void __thiscall
dice::meme::BfListBoxData::replaceCellData
          (BfListBoxData *this,int param_1,int param_2,int param_3,float param_4,float param_5,
          float param_6,float param_7)

{
  BfListBoxData *this_00;
  ColData *pCVar1;
  int iVar2;
  double extraout_f1;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  
  dVar5 = (double)param_7;
  dVar4 = (double)param_6;
  dVar3 = (double)param_5;
  this_00 = (BfListBoxData *)FUN_007a44cc((double)param_4,this);
  dVar6 = extraout_f1;
  pCVar1 = (ColData *)getColData(this_00,param_1);
  iVar2 = getCellData(this_00,pCVar1,param_2);
  if (iVar2 == 0) {
    addCellData(this_00,param_1,param_3,(float)dVar6,(float)dVar3,(float)dVar4,(float)dVar5);
    if ((*(BfListBoxData **)(this_00 + 100) != (BfListBoxData *)0x0) &&
       (this_00[0x68] != (BfListBoxData)0x0)) {
      addCellData(*(BfListBoxData **)(this_00 + 100),param_1,param_3,(float)dVar6,(float)dVar3,
                  (float)dVar4,(float)dVar5);
    }
  }
  else {
    if (*(int *)(iVar2 + 0x2c) != param_3) {
      *(int *)(iVar2 + 0x2c) = param_3;
    }
    if ((double)*(float *)(iVar2 + 0x30) != dVar6) {
      *(float *)(iVar2 + 0x30) = (float)dVar6;
    }
    if ((double)*(float *)(iVar2 + 0x34) != dVar3) {
      *(float *)(iVar2 + 0x34) = (float)dVar3;
    }
    if ((double)*(float *)(iVar2 + 0x38) != dVar4) {
      *(float *)(iVar2 + 0x38) = (float)dVar4;
    }
    if ((double)*(float *)(iVar2 + 0x3c) != dVar5) {
      *(float *)(iVar2 + 0x3c) = (float)dVar5;
    }
    *(undefined1 *)(iVar2 + 0x40) = 1;
    *(undefined1 *)(iVar2 + 0x18) = 0;
    *(undefined4 *)(iVar2 + 100) = 0xffffffff;
    if ((*(BfListBoxData **)(this_00 + 100) != (BfListBoxData *)0x0) &&
       (this_00[0x68] != (BfListBoxData)0x0)) {
      replaceCellData(*(BfListBoxData **)(this_00 + 100),param_1,param_2,param_3,(float)dVar6,
                      (float)dVar3,(float)dVar4,(float)dVar5);
    }
  }
  FUN_007a4518(1);
  return;
}


