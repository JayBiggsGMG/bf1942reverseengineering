// Function: FUN_0060a680
// Address: 0060a680


void __thiscall FUN_0060a680(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  float10 fVar6;
  float fVar7;
  float fVar8;
  undefined1 *puVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  undefined4 uVar17;
  
  iVar3 = (**(code **)(*DAT_009c95fc + 0x10))(0xa8);
  if (iVar3 == 0) {
    iVar3 = 0;
  }
  else {
    uVar17 = *(undefined4 *)(param_1 + 0xa0);
    iVar3 = *(int *)(param_1 + 8);
    fVar6 = (float10)FUN_004f5930(&DAT_00959a38);
    fVar16 = (float)fVar6;
    uVar5 = (uint)*(byte *)(iVar3 + 0x5d0);
    iVar3 = iVar3 + 0x5b0;
    fVar6 = (float10)FUN_004f5930(&DAT_00959a38);
    fVar15 = (float)fVar6;
    fVar6 = (float10)FUN_004f5930(&DAT_00959a38);
    fVar14 = (float)fVar6;
    fVar6 = (float10)FUN_004f5930(&DAT_00959a38);
    fVar13 = (float)fVar6;
    fVar6 = (float10)FUN_004f5930(&DAT_00959a38);
    fVar12 = (float)fVar6;
    fVar6 = (float10)FUN_004f5930(&DAT_00959a38);
    fVar11 = (float)fVar6;
    fVar6 = (float10)FUN_004f5930(&DAT_00959a38);
    fVar10 = (float)fVar6;
    puVar9 = &stack0xfffffff0;
    fVar6 = (float10)FUN_004f5930(&DAT_00959a38);
    fVar8 = (float)fVar6;
    fVar6 = (float10)FUN_004f5930(&DAT_00959a38);
    fVar7 = (float)fVar6;
    fVar6 = (float10)FUN_004f5930();
    iVar3 = FUN_00609ea0(param_2,*(undefined4 *)(param_1 + 0x88),*(undefined4 *)(param_1 + 0x8c),
                         (double)(fVar6 + (float10)*(double *)(param_1 + 0x88)),fVar7,fVar8,puVar9,
                         fVar10,fVar11,fVar12,fVar13,fVar14,fVar15,uVar5,iVar3,param_3,fVar16,uVar17
                        );
  }
  iVar1 = *(int *)(param_1 + 0x7c);
  iVar2 = *(int *)(iVar1 + 4);
  piVar4 = (int *)FUN_0045baf0(0xc);
  if (piVar4 != (int *)0x0) {
    *piVar4 = iVar1;
    piVar4[1] = iVar2;
    piVar4[2] = iVar3;
  }
  FUN_0056e820(1);
  *(int **)(iVar1 + 4) = piVar4;
  *(int **)piVar4[1] = piVar4;
  DAT_009c9604 = DAT_009c9604 + 1;
  return;
}


