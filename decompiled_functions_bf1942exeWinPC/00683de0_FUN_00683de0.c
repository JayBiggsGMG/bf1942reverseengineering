// Function: FUN_00683de0
// Address: 00683de0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00683de0(int param_1,int *param_2,int param_3,int param_4)

{
  float fVar1;
  float fVar2;
  int iVar3;
  float *pfVar4;
  int iVar5;
  uint uVar6;
  float *pfVar7;
  uint uVar8;
  uint uVar9;
  float10 fVar10;
  undefined4 uStack_4c;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  uint uStack_2c;
  int iStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  float fStack_c;
  
  fVar10 = (float10)(**(code **)(*param_2 + 0x18))();
  fStack_34 = (float)fVar10;
  (**(code **)(*param_2 + 0x3c))();
  (**(code **)(*param_2 + 0x6c))();
  iVar3 = (**(code **)(*param_2 + 0x5c))();
  uStack_18 = *(undefined4 *)(iVar3 + 0x30);
  uStack_14 = *(undefined4 *)(iVar3 + 0x34);
  uStack_10 = *(undefined4 *)(iVar3 + 0x38);
  (**(code **)(*param_2 + 0x34))();
  fVar10 = (float10)FUN_00836030();
  pfVar4 = (float *)(**(code **)(**(int **)(param_3 + 8) + 0x34))();
  fVar1 = pfVar4[2];
  fVar2 = *(float *)(param_3 + 0x18) * *(float *)(param_3 + 0x18);
  fStack_38 = pfVar4[1];
  fStack_c = *pfVar4;
  fVar2 = SQRT(fVar2 + fVar2);
  floor((double)((fStack_c - fVar2) * *(float *)(param_1 + 0xd0)));
  iVar3 = FUN_00804af0();
  uVar8 = iVar3 >> 4;
  uStack_2c = uVar8;
  floor((double)((fStack_c + fVar2) * *(float *)(param_1 + 0xd0)));
  iVar5 = FUN_00804af0();
  floor((double)((fVar1 - fVar2) * *(float *)(param_1 + 0xd0)));
  iVar3 = FUN_00804af0();
  uStack_4c = iVar3 >> 4;
  floor((double)((fVar1 + fVar2) * *(float *)(param_1 + 0xd0)));
  iVar3 = FUN_00804af0();
  fStack_30 = *(float *)(*(int *)(param_1 + 0x14) + 0xf4);
  iVar3 = iVar3 >> 4;
  fStack_30 = fStack_30 * fStack_30;
  uVar6 = uVar8;
  iStack_28 = iVar3;
  if ((int)uStack_4c <= iVar3) {
    do {
      for (; (int)uVar8 <= iVar5 >> 4; uVar8 = uVar8 + 1) {
        uVar6 = *(uint *)(param_1 + 0x9c) & uStack_4c;
        uVar9 = *(uint *)(param_1 + 0x9c) & uVar8;
        pfVar4 = (float *)(((uVar6 << ((byte)*(undefined4 *)(param_1 + 0xa0) & 0x1f)) + uVar9) *
                           0x50 + *(int *)(param_1 + 0x120));
        if (((float)fVar10 == _DAT_008c41ac) || ((float)fVar10 - _DAT_008dbe18 < pfVar4[4])) {
          fStack_24 = *pfVar4;
          fStack_20 = pfVar4[1];
          fStack_1c = pfVar4[2];
          pfVar7 = (float *)FUN_0040caf0();
          fStack_3c = (float)((uVar8 - uVar9) * 0x10);
          *pfVar7 = (float)(int)fStack_3c * *(float *)(param_1 + 0xcc) + *pfVar7;
          pfVar7 = (float *)FUN_0040caf0();
          *pfVar7 = (float)(int)((uStack_4c - uVar6) * 0x10) * *(float *)(param_1 + 0xcc) + *pfVar7;
          fStack_3c = SQRT((fStack_1c - pfVar4[2]) * (fStack_1c - pfVar4[2]) +
                           (fStack_20 - pfVar4[1]) * (fStack_20 - pfVar4[1]) +
                           (fStack_24 - *pfVar4) * (fStack_24 - *pfVar4)) + pfVar4[3];
          if (SQRT((fStack_1c - fVar1) * (fStack_1c - fVar1) +
                   (fStack_20 - fStack_38) * (fStack_20 - fStack_38) +
                   (fStack_24 - fStack_c) * (fStack_24 - fStack_c)) < fStack_3c + fVar2) {
            iVar3 = FUN_00804af0();
            if (iVar3 < 0) {
              iVar3 = 0;
            }
            else if (3 < iVar3) {
              iVar3 = 3;
            }
            fStack_3c = (float)FUN_006995e0(pfVar4,uVar8,uStack_4c,iVar3);
            iVar3 = *(int *)(param_4 + 4);
            if ((iVar3 == 0) ||
               ((uint)(*(int *)(param_4 + 0xc) - iVar3 >> 2) <=
                (uint)(*(int *)(param_4 + 8) - iVar3 >> 2))) {
              FUN_0056dcd0(*(undefined4 *)(param_4 + 8),1,&fStack_3c);
            }
            else {
              pfVar4 = *(float **)(param_4 + 8);
              if (pfVar4 != (float *)0x0) {
                *pfVar4 = fStack_3c;
              }
              *(float **)(param_4 + 8) = pfVar4 + 1;
            }
          }
        }
        iVar3 = iStack_28;
        uVar6 = uStack_2c;
      }
      uStack_4c = uStack_4c + 1;
      uVar8 = uVar6;
    } while ((int)uStack_4c <= iVar3);
  }
  return;
}


