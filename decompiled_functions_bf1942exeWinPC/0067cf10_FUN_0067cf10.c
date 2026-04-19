// Function: FUN_0067cf10
// Address: 0067cf10


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_0067cf10(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float *pfVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  float fStack_c4;
  float fStack_c0;
  float fStack_bc;
  undefined4 local_80 [16];
  undefined4 local_40 [16];
  
  if (*(float *)(param_1 + 0x70) != _DAT_008c41ac) {
    puVar9 = (undefined4 *)(param_1 + 0xa0);
    puVar10 = local_80;
    for (iVar8 = 0x10; iVar8 != 0; iVar8 = iVar8 + -1) {
      *puVar10 = *puVar9;
      puVar9 = puVar9 + 1;
      puVar10 = puVar10 + 1;
    }
    puVar9 = (undefined4 *)(param_1 + 0xa0);
    puVar10 = local_40;
    for (iVar8 = 0x10; iVar8 != 0; iVar8 = iVar8 + -1) {
      *puVar10 = *puVar9;
      puVar9 = puVar9 + 1;
      puVar10 = puVar10 + 1;
    }
    FUN_0067c260();
    pfVar7 = (float *)(**(code **)(*DAT_009a9464 + 0x5c))();
    fStack_c4 = *pfVar7;
    fStack_c0 = pfVar7[1];
    fStack_bc = pfVar7[2];
    FUN_00503b10(&fStack_c4);
    fVar1 = *(float *)(param_1 + 0x70);
    fVar2 = *(float *)(*(int *)(param_1 + 0x18) + 0x15c);
    fVar3 = fStack_c4 * fVar1 * fVar2;
    fVar4 = fStack_c0 * fVar1 * fVar2;
    fVar2 = fStack_bc * fVar1 * fVar2;
    fVar1 = fVar3 + *(float *)(param_1 + 100);
    fVar5 = fVar4 + *(float *)(param_1 + 0x68);
    fVar6 = fVar2 + *(float *)(param_1 + 0x6c);
    *(float *)(param_1 + 0x138) = fVar1;
    *(float *)(param_1 + 0x13c) = fVar5;
    fVar1 = (*(float *)(param_1 + 100) - fVar3) * *(float *)(param_1 + 0x74) -
            fVar1 * *(float *)(param_1 + 0x74);
    *(float *)(param_1 + 0x140) = fVar6;
    *(undefined4 *)(param_1 + 0x144) = 0x3f800000;
    *(undefined4 *)(param_1 + 0x14c) = 0;
    *(undefined4 *)(param_1 + 0x150) = 0;
    *(undefined4 *)(param_1 + 0x154) = 0;
    fVar3 = (*(float *)(param_1 + 0x68) - fVar4) * *(float *)(param_1 + 0x78) -
            fVar5 * *(float *)(param_1 + 0x78);
    fVar2 = (*(float *)(param_1 + 0x6c) - fVar2) * *(float *)(param_1 + 0x7c) -
            fVar6 * *(float *)(param_1 + 0x7c);
    *(float *)(param_1 + 0x148) =
         _DAT_008c53c8 / SQRT(fVar1 * fVar1 + fVar3 * fVar3 + fVar2 * fVar2);
  }
  return;
}


