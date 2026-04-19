// Function: FUN_006837e0
// Address: 006837e0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_006837e0(int param_1,int *param_2,undefined4 param_3,byte param_4)

{
  float *pfVar1;
  float fVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  int unaff_EBX;
  undefined4 *puVar6;
  int iVar7;
  undefined4 *puVar8;
  float10 fVar9;
  float fVar10;
  undefined4 *puStack_2c;
  undefined4 uStack_28;
  undefined2 auStack_24 [2];
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  FUN_006990b0();
  FUN_006990b0();
  FUN_006990b0();
  FUN_006990b0();
  FUN_00412370();
  iVar3 = (**(code **)(*param_2 + 0x5c))();
  uStack_14 = *(undefined4 *)(iVar3 + 0x30);
  uStack_10 = *(undefined4 *)(iVar3 + 0x34);
  uStack_c = *(undefined4 *)(iVar3 + 0x38);
  puStack_2c = (undefined4 *)0x0;
  FUN_00682ed0(param_2,0,&puStack_2c,0);
  for (puVar6 = puStack_2c; puVar6 != (undefined4 *)0x0; puVar6 = (undefined4 *)puVar6[4]) {
    iVar3 = puVar6[2];
    if (iVar3 != 0) {
      fStack_20 = 0.0;
      iVar7 = (1 << (param_4 & 0x1f)) << 8;
      auStack_24[0] = (undefined2)iVar7;
      do {
        *(int *)(iVar3 + 0x38) = iVar7;
        piVar4 = (int *)FUN_00498300(&fStack_1c,auStack_24);
        uStack_28 = *(undefined4 *)(*piVar4 + 0x10);
        fVar9 = (float10)(**(code **)(**(int **)(param_1 + 0x14) + 0x48))();
        FUN_00699650(uStack_28,*(undefined4 *)(param_1 + 0x9c),*puVar6,puVar6[1],
                     *(undefined4 *)(param_1 + 0xd4),(float)fVar9);
        iVar3 = *(int *)(iVar3 + 0x30);
      } while (iVar3 != 0);
    }
  }
  FUN_006038c0();
  DAT_009c0103 = 0;
  if (*(char *)(DAT_009c017c + 0x13) == '\0') {
    *(undefined4 *)(DAT_009c017c + 0x80 + *(int *)(DAT_009c017c + 0x280) * 4) = 0x13;
    *(int *)(DAT_009c017c + 0x280) = *(int *)(DAT_009c017c + 0x280) + 1;
    *(undefined1 *)(DAT_009c017c + 0x13) = 1;
  }
  puVar6 = (undefined4 *)(param_1 + 0x16c);
  puVar8 = (undefined4 *)(DAT_009c017c + 0x284);
  for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar8 = *puVar6;
    puVar6 = puVar6 + 1;
    puVar8 = puVar8 + 1;
  }
  (**(code **)(*DAT_009c0184 + 0x94))(DAT_009c0184,0x100,(undefined4 *)(param_1 + 0x16c));
  FUN_00460040();
  FUN_004605c0(3,3);
  if (*(int *)(param_1 + 0x160) != 0) {
    FUN_00460400(2,1);
    uVar5 = FUN_0045f870();
    FUN_00604500(2,uVar5);
    FUN_005b85e0();
    FUN_004605c0(1,3);
    FUN_00604670();
  }
  for (; unaff_EBX != 0; unaff_EBX = *(int *)(unaff_EBX + 0x10)) {
    *(undefined1 *)(unaff_EBX + 0xc) = 0;
    FUN_006038c0();
    FUN_00604670();
    fVar2 = _DAT_008c53c8 / (*(float *)(param_1 + 0xd8) * *(float *)(param_1 + 0xd8));
    for (iVar3 = *(int *)(unaff_EBX + 8); iVar3 != 0; iVar3 = *(int *)(iVar3 + 0x30)) {
      pfVar1 = *(float **)(iVar3 + 0x10);
      fVar10 = (((fStack_18 - pfVar1[2]) * (fStack_18 - pfVar1[2]) +
                (fStack_1c - pfVar1[1]) * (fStack_1c - pfVar1[1]) +
                (fStack_20 - *pfVar1) * (fStack_20 - *pfVar1)) - pfVar1[3] * pfVar1[3]) * fVar2;
      if (_DAT_008c41ac <= fVar10) {
        if (_DAT_008c53c8 < fVar10) {
          fVar10 = 1.0;
        }
      }
      else {
        fVar10 = 0.0;
      }
      if (*(int *)(iVar3 + 0x34) == 0) {
        fVar10 = 0.0;
      }
      (**(code **)(*DAT_009a99d4 + 400))(fVar10);
      FUN_006991e0();
    }
    FUN_00603900();
  }
  FUN_00603900();
  (**(code **)(*DAT_009a99d4 + 400))(0xbf800000);
  return;
}


