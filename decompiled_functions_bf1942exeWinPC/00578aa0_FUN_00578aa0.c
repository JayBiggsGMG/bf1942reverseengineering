// Function: FUN_00578aa0
// Address: 00578aa0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00578aa0(int param_1,float param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float *pfVar13;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  param_2 = param_2 * _DAT_008d5c04;
  pfVar13 = (float *)(**(code **)(**(int **)(param_1 + 0xc) + 0x34))();
  fVar1 = *pfVar13;
  fVar2 = pfVar13[1];
  fVar3 = pfVar13[2];
  *(float *)(param_1 + 0x10) = param_2 * *(float *)(param_1 + 0x1c) + *(float *)(param_1 + 0x10);
  *(float *)(param_1 + 0x14) = param_2 * *(float *)(param_1 + 0x20) + *(float *)(param_1 + 0x14);
  *(float *)(param_1 + 0x18) = param_2 * *(float *)(param_1 + 0x24) + *(float *)(param_1 + 0x18);
  fVar4 = *(float *)(param_1 + 0x10);
  fVar5 = *(float *)(param_1 + 0x14);
  fVar6 = *(float *)(param_1 + 0x18);
  *(float *)(param_1 + 0x10) = param_2 * *(float *)(param_1 + 0x1c) + *(float *)(param_1 + 0x10);
  *(float *)(param_1 + 0x14) = param_2 * *(float *)(param_1 + 0x20) + *(float *)(param_1 + 0x14);
  *(float *)(param_1 + 0x18) = param_2 * *(float *)(param_1 + 0x24) + *(float *)(param_1 + 0x18);
  fVar7 = *(float *)(param_1 + 0x10);
  fVar8 = *(float *)(param_1 + 0x14);
  fVar9 = *(float *)(param_1 + 0x18);
  *(float *)(param_1 + 0x10) = param_2 * *(float *)(param_1 + 0x1c) + *(float *)(param_1 + 0x10);
  *(float *)(param_1 + 0x14) = param_2 * *(float *)(param_1 + 0x20) + *(float *)(param_1 + 0x14);
  *(float *)(param_1 + 0x18) = param_2 * *(float *)(param_1 + 0x24) + *(float *)(param_1 + 0x18);
  fVar10 = *(float *)(param_1 + 0x10);
  fVar11 = *(float *)(param_1 + 0x14);
  fVar12 = *(float *)(param_1 + 0x18);
  *(float *)(param_1 + 0x10) = param_2 * *(float *)(param_1 + 0x1c) + *(float *)(param_1 + 0x10);
  *(float *)(param_1 + 0x14) = param_2 * *(float *)(param_1 + 0x20) + *(float *)(param_1 + 0x14);
  *(float *)(param_1 + 0x18) = param_2 * *(float *)(param_1 + 0x24) + *(float *)(param_1 + 0x18);
  fStack_c = param_2 * *(float *)(param_1 + 0x10) +
             param_2 * fVar10 + param_2 * fVar7 + param_2 * fVar4 + fVar1;
  fStack_8 = param_2 * *(float *)(param_1 + 0x14) +
             param_2 * fVar11 + param_2 * fVar8 + param_2 * fVar5 + fVar2;
  fStack_4 = param_2 * *(float *)(param_1 + 0x18) +
             param_2 * fVar12 + param_2 * fVar9 + param_2 * fVar6 + fVar3;
  (**(code **)(**(int **)(param_1 + 0xc) + 0x38))(&fStack_c);
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  return;
}


