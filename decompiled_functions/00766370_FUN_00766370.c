// Function: FUN_00766370
// Address: 00766370


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 __fastcall
FUN_00766370(float *param_1,float *param_2,int param_3,undefined4 param_4,undefined4 param_5,
            int *param_6,undefined4 param_7,int param_8,float param_9)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int *piVar4;
  char cVar5;
  float *pfVar6;
  float *pfVar7;
  int iVar8;
  uint uVar9;
  undefined4 *puStack_88;
  undefined4 uStack_84;
  float *pfStack_80;
  float *pfStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  float fStack_70;
  float fStack_6c;
  undefined1 auStack_58 [4];
  float fStack_54;
  float fStack_50;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  int iStack_10;
  float fStack_c;
  
  fStack_6c = param_9;
  fStack_70 = 0.0;
  uStack_74 = 0x766397;
  (**(code **)(**(int **)(*(int *)(param_8 + 4) + 0x20) + 0x94))();
  uStack_74 = 0x76639e;
  pfVar6 = (float *)FUN_007a7090();
  fStack_40 = *pfVar6;
  fStack_3c = pfVar6[1];
  fStack_38 = pfVar6[2];
  fStack_70 = 1.0872368e-38;
  pfVar6 = (float *)(**(code **)(*param_6 + 0x24))();
  fStack_70 = (float)param_8;
  uStack_74 = 0;
  fStack_34 = fStack_40 * *pfVar6 + fStack_38 * pfVar6[8] + fStack_3c * pfVar6[4] + pfVar6[0xc];
  fStack_30 = fStack_38 * pfVar6[9] + fStack_3c * pfVar6[5] + fStack_40 * pfVar6[1] + pfVar6[0xd];
  fStack_2c = fStack_38 * pfVar6[10] + fStack_3c * pfVar6[6] + fStack_40 * pfVar6[2] + pfVar6[0xe];
  uStack_78 = 0x766434;
  (**(code **)(**(int **)(*(int *)(param_8 + 4) + 0x20) + 0x94))();
  uStack_78 = 0x76643b;
  pfVar6 = (float *)FUN_007a7080();
  uStack_74 = 0x766444;
  pfVar7 = (float *)(**(code **)(*param_6 + 0x24))();
  fVar2 = *pfVar6 * *pfVar7 + pfVar7[4] * pfVar6[1] + pfVar7[8] * pfVar6[2];
  uStack_74 = 0x41200000;
  uStack_78 = 0xff0000;
  fVar3 = pfVar7[5] * pfVar6[1] + pfVar7[1] * *pfVar6 + pfVar7[9] * pfVar6[2];
  fStack_c = pfVar7[6] * pfVar6[1] + pfVar7[2] * *pfVar6 + pfVar7[10] * pfVar6[2];
  fVar1 = *(float *)(*(int *)(param_3 + 0xc) + 0x18);
  fStack_54 = fVar3 * fVar1;
  fStack_50 = fStack_c * fVar1;
  fStack_20 = fVar2 * fVar1 + fStack_38;
  fStack_1c = fStack_54 + fStack_34;
  fStack_18 = fStack_50 + fStack_30;
  fVar1 = *(float *)(*(int *)(param_3 + 0xc) + 0x1c);
  fStack_44 = fVar1 * fVar2 + fStack_38;
  fStack_40 = fVar3 * fVar1 + fStack_34;
  fStack_3c = fStack_c * fVar1 + fStack_30;
  pfStack_7c = &fStack_2c;
  pfStack_80 = &fStack_20;
  uStack_84 = 0x766560;
  fStack_2c = fStack_44;
  fStack_28 = fStack_40;
  fStack_24 = fStack_3c;
  (**(code **)(*DAT_00a8b618 + 4))();
  piVar4 = DAT_00a89cd8;
  fStack_70 = 0.0;
  fStack_6c = 0.0;
  fStack_54 = fStack_30;
  fStack_50 = fStack_28;
  uStack_84 = 2;
  puStack_88 = (undefined4 *)0x7665aa;
  iVar8 = (**(code **)(**(int **)(*(int *)(iStack_10 + 4) + 0x20) + 0x94))();
  puStack_88 = &uStack_74;
  cVar5 = (**(code **)(*piVar4 + 0x54))
                    (*(undefined4 *)(*(int *)(iVar8 + 0x14) + 4),auStack_58,&fStack_6c);
  fVar1 = fStack_50;
  piVar4 = DAT_00a89cd8;
  if (cVar5 == '\0') {
    return 0;
  }
  fStack_70 = 0.0;
  fStack_6c = 0.0;
  iVar8 = (**(code **)(**(int **)(*(int *)(iStack_10 + 4) + 0x20) + 0x94))(2);
  (**(code **)(*piVar4 + 0x4c))
            (*(undefined4 *)(*(int *)(iVar8 + 0x14) + 4),&puStack_88,&fStack_6c,&uStack_74);
  uVar9 = FUN_004f56f0();
  fStack_24 = (float)(((int)(uVar9 | 0x80) >> 7) + 1);
  pfVar6 = (float *)FUN_00766170(&uStack_84,(float)(int)fStack_24 * _DAT_008ea534);
  fVar2 = *pfVar6;
  fStack_24 = pfVar6[1];
  param_1[1] = fStack_6c;
  param_1[2] = fStack_24;
  *param_1 = fVar2;
  fStack_24 = fVar1 - fStack_24;
  *param_2 = fStack_70 - fVar2;
  param_2[2] = fStack_24;
  param_2[1] = fStack_6c - fStack_6c;
  FUN_0040e2d0();
  return 1;
}


