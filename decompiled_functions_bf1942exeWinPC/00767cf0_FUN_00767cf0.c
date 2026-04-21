// Function: FUN_00767cf0
// Address: 00767cf0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00767cf0(int param_1,undefined4 param_2,int *param_3,int *param_4,int param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int *piVar4;
  float10 fVar5;
  float fVar6;
  undefined4 *puVar7;
  float *pfVar8;
  float *pfVar9;
  int iVar10;
  float unaff_EBX;
  float unaff_ESI;
  int iVar11;
  float10 fVar12;
  float10 fVar13;
  undefined4 uVar14;
  int iVar15;
  undefined4 uStack_9c;
  undefined1 uStack_99;
  int *local_8c;
  float fStack_74;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  int *piStack_58;
  float fStack_54;
  float fStack_50;
  float local_4c;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  float fStack_34;
  int iStack_30;
  float fStack_2c;
  float fStack_20;
  undefined1 auStack_14 [16];
  
  if (param_1 != 0) {
    return -(uint)(param_4 != (int *)0x0);
  }
  if (param_4 == (int *)0x0) {
    return -1;
  }
  local_8c = (int *)CONCAT31(local_8c._1_3_,uStack_99);
  puVar7 = (undefined4 *)FUN_0045baf0(0x18);
  if (puVar7 != (undefined4 *)0x0) {
    *puVar7 = 0;
  }
  if (puVar7 + 1 != (undefined4 *)0x0) {
    puVar7[1] = 0;
  }
  if (puVar7 + 2 != (undefined4 *)0x0) {
    puVar7[2] = 0;
  }
  *(undefined1 *)((int)puVar7 + 0x15) = 0;
  *(undefined1 *)(puVar7 + 5) = 1;
  *(undefined1 *)((int)puVar7 + 0x15) = 1;
  puVar7[1] = puVar7;
  *puVar7 = puVar7;
  puVar7[2] = puVar7;
  (**(code **)(**(int **)(*(int *)(param_5 + 4) + 0x20) + 0x94))(0);
  fStack_6c = (float)FUN_007a7020();
  iVar11 = 0;
  if (0 < (int)fStack_6c) {
    do {
      uVar14 = 0;
      iVar15 = iVar11;
      (**(code **)(**(int **)(*(int *)(param_5 + 4) + 0x20) + 0x94))(0,iVar11);
      pfVar8 = (float *)FUN_007a7090(uVar14);
      fVar1 = *pfVar8;
      fVar2 = pfVar8[1];
      fVar3 = pfVar8[2];
      pfVar8 = (float *)(**(code **)(*param_4 + 0x24))();
      uVar14 = 0;
      fVar6 = fVar1 * *pfVar8 + fVar3 * pfVar8[8] + fVar2 * pfVar8[4] + pfVar8[0xc];
      fVar1 = fVar3 * pfVar8[9] + fVar2 * pfVar8[5] + fVar1 * pfVar8[1] + pfVar8[0xd];
      (**(code **)(**(int **)(*(int *)(param_5 + 4) + 0x20) + 0x94))(0,iVar11);
      pfVar8 = (float *)FUN_007a7080(uVar14);
      pfVar9 = (float *)(**(code **)(*param_4 + 0x24))();
      fStack_64 = *pfVar9 * *pfVar8 + pfVar9[8] * pfVar8[2] + pfVar9[4] * pfVar8[1];
      fStack_60 = pfVar9[9] * pfVar8[2] + pfVar9[1] * *pfVar8 + pfVar9[5] * pfVar8[1];
      fStack_5c = pfVar9[10] * pfVar8[2] + pfVar9[2] * *pfVar8 + pfVar9[6] * pfVar8[1];
      fStack_20 = fStack_5c * unaff_ESI;
      fStack_54 = fStack_64 * unaff_ESI + (float)local_8c;
      fStack_50 = fStack_60 * unaff_ESI + fVar6;
      local_4c = fStack_20 + fVar1;
      iVar10 = (**(code **)(*piStack_58 + 0x18))();
      fVar2 = local_4c - *(float *)(iVar10 + 8);
      fStack_2c = fStack_5c * _DAT_008d646c;
      fStack_48 = (float)local_8c - fStack_64 * _DAT_008d646c;
      fStack_44 = fVar6 - fStack_60 * _DAT_008d646c;
      fStack_40 = fVar1 - fStack_2c;
      pfVar8 = (float *)(**(code **)(*param_3 + 0x18))();
      fVar1 = *pfVar8 - fStack_48;
      piVar4 = *(int **)(*(int *)(param_5 + 4) + 0x20);
      uVar14 = 0;
      fStack_6c = pfVar8[1] - fStack_44;
      fStack_68 = pfVar8[2] - fStack_40;
      (**(code **)(*piVar4 + 0x94))(0,iVar11);
      FUN_007a70a0(uVar14);
      (**(code **)(*piVar4 + 0x94))(0,iVar11);
      fVar12 = (float10)FUN_007a70b0(iVar15);
      fVar5 = (float10)unaff_EBX;
      fVar13 = SQRT((float10)fStack_64 * (float10)fStack_64 +
                    (float10)fStack_60 * (float10)fStack_60 +
                    (float10)fStack_68 * (float10)fStack_68);
      unaff_EBX = (float)fVar13;
      fStack_34 = (float)(fVar13 + SQRT((float10)fStack_74 * (float10)fStack_74 +
                                        (float10)fVar1 * (float10)fVar1 +
                                        (float10)fVar2 * (float10)fVar2) * (float10)_DAT_008d6434 +
                                   fVar12 + fVar5);
      iStack_30 = iVar11;
      FUN_005fd290(auStack_14,&fStack_34);
      iVar11 = iVar11 + 1;
    } while (iVar11 < (int)fStack_6c);
  }
  iVar11 = *(int *)(*local_8c + 0x10);
  FUN_00764fc0(&fStack_6c,*local_8c,local_8c);
  FUN_0045bb60(local_8c);
  return iVar11;
}


