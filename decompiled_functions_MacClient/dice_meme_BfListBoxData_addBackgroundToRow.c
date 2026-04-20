/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfListBoxData::addBackgroundToRow
 * Entry: 005fbc7c
 * Naming: semantic
 */


/* dice::meme::BfListBoxData::addBackgroundToRow(int, float, float, float, float, float, float,
   float, float) */

void __thiscall
dice::meme::BfListBoxData::addBackgroundToRow
          (BfListBoxData *this,int param_1,float param_2,float param_3,float param_4,float param_5,
          float param_6,float param_7,float param_8,float param_9)

{
  int *piVar1;
  int *piVar2;
  BfListBoxData *this_00;
  int iVar3;
  int iVar4;
  int iVar5;
  double extraout_f1;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  
  dVar12 = (double)param_9;
  dVar11 = (double)param_8;
  dVar10 = (double)param_7;
  dVar8 = (double)param_5;
  dVar9 = (double)param_6;
  dVar7 = (double)param_4;
  dVar6 = (double)param_3;
  this_00 = (BfListBoxData *)FUN_007a44bc((double)param_2,this);
  iVar5 = 0;
  dVar13 = extraout_f1;
  do {
    if (*(int *)(this_00 + 0x5c) <= iVar5) {
LAB_005fbd54:
      FUN_007a4508(1);
      return;
    }
    iVar3 = getColData(this_00,iVar5);
    iVar4 = 0;
    if (iVar3 != 0) {
      piVar2 = *(int **)(iVar3 + 4);
      piVar1 = piVar2 + *(int *)(iVar3 + 8);
      for (; piVar2 != piVar1; piVar2 = piVar2 + 1) {
        if (iVar4 == param_1) {
          iVar5 = *piVar2;
          *(undefined1 *)(iVar5 + 0x41) = 1;
          *(float *)(iVar5 + 0x44) = (float)dVar13;
          *(float *)(iVar5 + 0x48) = (float)dVar6;
          *(float *)(iVar5 + 0x4c) = (float)dVar7;
          *(float *)(iVar5 + 0x50) = (float)dVar8;
          *(float *)(iVar5 + 0x58) = (float)dVar9;
          *(float *)(iVar5 + 0x5c) = (float)dVar10;
          *(float *)(iVar5 + 0x54) = (float)dVar11;
          *(float *)(iVar5 + 0x60) = (float)dVar12;
          goto LAB_005fbd54;
        }
        iVar4 = iVar4 + 1;
      }
    }
    iVar5 = iVar5 + 1;
  } while( true );
}


