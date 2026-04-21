// Function: FUN_0068b6a0
// Address: 0068b6a0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_0068b6a0(int *param_1,int param_2)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fStack_14;
  float fStack_10;
  float local_c;
  float local_8;
  float local_4;
  
  if ((*(char *)(param_2 + 1) != '\0') &&
     (piVar1 = (int *)(**(code **)(*param_1 + 0x24))(DAT_00903490,DAT_009034e4),
     piVar1 != (int *)0x0)) {
    fVar9 = *(float *)(param_2 + 8);
    fVar10 = *(float *)(param_2 + 0x14);
    uVar2 = FUN_004f56f0();
    fVar8 = *(float *)(param_2 + 0x18);
    fVar6 = *(float *)(param_2 + 0xc);
    fVar11 = (fVar10 - fVar9) * (float)(((int)(uVar2 | 0x80) >> 7) + 1) * _DAT_008ea534;
    uVar2 = FUN_004f56f0();
    fVar10 = *(float *)(param_2 + 0x1c);
    fVar7 = *(float *)(param_2 + 0x10);
    local_8 = (fVar8 - fVar6) * (float)(((int)(uVar2 | 0x80) >> 7) + 1) * _DAT_008ea534 + fVar6;
    local_c = fVar11 + fVar9;
    uVar2 = FUN_004f56f0();
    local_4 = (fVar10 - fVar7) * (float)(((int)(uVar2 | 0x80) >> 7) + 1) * _DAT_008ea534 + fVar7;
    (**(code **)(*piVar1 + 0xc))(&local_c);
  }
  local_c = 0.0;
  local_8 = 0.0;
  local_4 = 0.0;
  FUN_0040f6c0();
  if (*(char *)(param_2 + 2) != '\0') {
    fVar9 = *(float *)(param_2 + 0x38);
    fVar10 = -*(float *)(param_2 + 0x38);
    uVar2 = FUN_004f56f0();
    FUN_0050cb50((fVar9 - fVar10) * (float)(((int)(uVar2 | 0x80) >> 7) + 1) * _DAT_008ea534 + fVar10
                );
  }
  if (*(char *)(param_2 + 3) != '\0') {
    uVar2 = FUN_004f56f0();
    FUN_004ff120((float)(((int)(uVar2 | 0x80) >> 7) + 1) * _DAT_0091514c - _DAT_008c40b0);
  }
  if ((*(char *)(param_2 + 4) != '\0') &&
     (uVar4 = DAT_00903490, uVar5 = DAT_009034ac,
     piVar1 = (int *)(**(code **)(*param_1 + 0x24))(DAT_00903490,DAT_009034ac), piVar1 != (int *)0x0
     )) {
    fVar9 = *(float *)(param_2 + 0x34);
    fVar10 = *(float *)(param_2 + 0x30);
    fVar8 = *(float *)(param_2 + 0x28);
    fVar6 = *(float *)(param_2 + 0x24);
    uVar2 = FUN_004f56f0(uVar4,uVar5,fVar6,fVar8,fVar10);
    fVar7 = *(float *)(param_2 + 0x20);
    iVar3 = ((int)(uVar2 | 0x80) >> 7) + 1;
    fVar11 = *(float *)(param_2 + 0x2c);
    fVar6 = (fVar10 - fVar6) * (float)iVar3 * _DAT_008ea534 + fVar6;
    uVar2 = FUN_004f56f0(uVar4,uVar5,fVar7,fVar8,fVar11,iVar3,fVar6);
    fStack_14 = (fVar11 - fVar7) * (float)(((int)(uVar2 | 0x80) >> 7) + 1) * _DAT_008ea534 + fVar7;
    fStack_10 = fVar6;
    uVar2 = FUN_004f56f0();
    local_c = (fVar9 - fVar8) * (float)(((int)(uVar2 | 0x80) >> 7) + 1) * _DAT_008ea534 + fVar8;
    (**(code **)(*piVar1 + 0x30))(&fStack_14);
  }
  return;
}


