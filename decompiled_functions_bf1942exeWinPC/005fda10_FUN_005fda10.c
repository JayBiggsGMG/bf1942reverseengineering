// Function: FUN_005fda10
// Address: 005fda10


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_005fda10(int *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  float10 fVar2;
  float fVar3;
  uint in_EAX;
  undefined4 *puVar4;
  int *piVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined2 extraout_var;
  int iVar8;
  undefined4 *puVar9;
  float10 fVar10;
  undefined1 *puVar11;
  undefined1 auStack_c [12];
  
  if (((param_1 != (int *)0x0) && (in_EAX = param_1[1], (in_EAX & 8) == 0)) &&
     ((in_EAX & 0x400) != 0)) {
    *param_2 = param_1;
    puVar4 = (undefined4 *)(**(code **)(*param_1 + 0x34))();
    uVar7 = puVar4[2];
    uVar1 = *puVar4;
    param_2[2] = puVar4[1];
    param_2[1] = uVar1;
    param_2[3] = uVar7;
    puVar4 = (undefined4 *)(**(code **)(*param_1 + 0x3c))();
    puVar9 = param_2 + 4;
    for (iVar8 = 0x10; uVar7 = DAT_009034a4, iVar8 != 0; iVar8 = iVar8 + -1) {
      *puVar9 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar9 = puVar9 + 1;
    }
    piVar5 = (int *)FUN_00509020();
    uVar6 = 0;
    if (piVar5 != (int *)0x0) {
      uVar6 = (**(code **)(*piVar5 + 8))(uVar7);
    }
    param_2[0x30] = uVar6;
    piVar5 = (int *)param_1[0x17];
    param_2[0x31] = piVar5;
    if (piVar5 != (int *)0x0) {
      fVar3 = SQRT((float)param_2[3] * (float)param_2[3] +
                   (float)param_2[2] * (float)param_2[2] + (float)param_2[1] * (float)param_2[1]);
      uVar6 = CONCAT22((short)(uVar6 >> 0x10),
                       (ushort)(fVar3 < _DAT_008eb63c) << 8 |
                       (ushort)(NAN(fVar3) || NAN(_DAT_008eb63c)) << 10 |
                       (ushort)(fVar3 == _DAT_008eb63c) << 0xe);
      if (fVar3 < _DAT_008eb63c || (fVar3 == _DAT_008eb63c) != 0) {
        uVar7 = (**(code **)(*piVar5 + 0x1c))();
        FUN_00663510(uVar7);
        FUN_006639a0(param_2 + 4);
        puVar11 = auStack_c;
        (**(code **)(*piVar5 + 0x1c))(puVar11);
        puVar4 = (undefined4 *)FUN_005ae940(puVar11);
        param_2[0x14] = *puVar4;
        param_2[0x15] = puVar4[1];
        param_2[0x16] = puVar4[2];
        FUN_00503b10(param_2 + 0x14);
        FUN_00440560(param_2 + 1);
        (**(code **)(*piVar5 + 0x1c))();
        fVar10 = (float10)FUN_005fd9b0();
        param_2[0x17] = (float)fVar10;
        fVar2 = (float10)_DAT_009142f8;
        if (fVar10 < fVar2 == 0 && (fVar10 == fVar2) == 0) {
          param_2[0x17] = 0x469c4000;
        }
        return CONCAT31((int3)(CONCAT22(extraout_var,
                                        (ushort)(fVar10 < fVar2) << 8 |
                                        (ushort)(NAN(fVar10) || NAN(fVar2)) << 10 |
                                        (ushort)(fVar10 == fVar2) << 0xe) >> 8),1);
      }
    }
    return uVar6 & 0xffffff00;
  }
  return in_EAX & 0xffffff00;
}


