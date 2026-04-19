// Function: FUN_00798990
// Address: 00798990


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00798990(int param_1,double *param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int *piVar5;
  double dVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int unaff_EBX;
  bool bVar10;
  float10 fVar11;
  float10 fVar12;
  uint uStack_38;
  int iStack_34;
  undefined8 uStack_28;
  undefined1 auStack_20 [8];
  undefined8 uStack_18;
  double dStack_10;
  
  fVar11 = (float10)(**(code **)(*DAT_00a89fb0 + 0xc))();
  dStack_10 = (double)(fVar11 + (float10)*param_2);
  FUN_00723ee0(0,0);
  uStack_28 = (double)((ulonglong)uStack_28._4_4_ << 0x20);
  iVar9 = 0;
  iStack_34 = 0;
  uStack_38 = 0;
  while( true ) {
    iVar8 = *(int *)(param_1 + 0x10);
    puVar3 = *(undefined4 **)(iVar8 + 4);
    if (((puVar3 == (undefined4 *)0x0) || (*(int *)(iVar8 + 8) - (int)puVar3 >> 2 == 0)) ||
       (1 < uStack_38)) break;
    auStack_20._0_4_ = *puVar3;
    uStack_18._0_4_ = CONCAT31(uStack_18._1_3_,*(undefined1 *)(iVar8 + 0x10));
    if (4 < (int)(*(int *)(iVar8 + 8) - (int)puVar3 & 0xfffffffcU)) {
      puVar1 = (undefined4 *)(*(int *)(iVar8 + 8) + -4);
      uVar4 = *puVar1;
      *puVar1 = *puVar3;
      FUN_00796a10(puVar3,uVar4,(undefined4)uStack_18);
    }
    uVar4 = auStack_20._0_4_;
    if ((*(int *)(iVar8 + 4) != 0) && (*(int *)(iVar8 + 8) - *(int *)(iVar8 + 4) >> 2 != 0)) {
      *(int *)(iVar8 + 8) = *(int *)(iVar8 + 8) + -4;
    }
    piVar5 = *(int **)auStack_20._0_4_;
    uVar7 = (**(code **)(*piVar5 + 0xcc))();
    if ((((uVar7 & 0xffff) != 0) &&
        (piVar2 = (int *)(*DAT_00a786f0 + -8 + (uVar7 & 0xffff) * 8),
        *(short *)((int)piVar2 + 6) == (short)(uVar7 >> 0x10))) && (*piVar2 != 0)) {
      iVar8 = (**(code **)(*piVar5 + 8))();
      if (iVar8 == 0) {
        uStack_28 = (double)CONCAT44(uStack_28._4_4_,(int)uStack_28 + 1);
      }
      else if (iVar8 == 1) {
        iVar9 = iVar9 + 1;
      }
      else if (iVar8 == 2) {
        iStack_34 = iStack_34 + 1;
      }
      iVar8 = *(int *)(param_1 + 0x128);
      if ((iVar8 == 0) ||
         ((uint)(*(int *)(param_1 + 0x130) - iVar8 >> 2) <=
          (uint)(*(int *)(param_1 + 300) - iVar8 >> 2))) {
        FUN_0056dcd0(*(undefined4 *)(param_1 + 300),1,auStack_20);
        uStack_38 = uStack_38 + 1;
      }
      else {
        puVar3 = *(undefined4 **)(param_1 + 300);
        if (puVar3 != (undefined4 *)0x0) {
          *puVar3 = uVar4;
        }
        *(undefined4 **)(param_1 + 300) = puVar3 + 1;
        uStack_38 = uStack_38 + 1;
      }
    }
  }
  iVar9 = (iStack_34 + iVar9 + (int)uStack_28) * *(int *)(param_1 + 200);
  uStack_18 = (double)CONCAT44(uStack_18._4_4_,iVar9);
  if (iVar9 != 0) {
    dVar6 = (double)iVar9;
    if (iVar9 < 0) {
      dVar6 = dVar6 + _DAT_008c3f40;
    }
    auStack_20 = (undefined1  [8])(*param_2 / dVar6);
    for (uVar7 = 0;
        (*(int *)(param_1 + 0x128) != 0 &&
        (uVar7 < (uint)(*(int *)(param_1 + 300) - *(int *)(param_1 + 0x128) >> 2)));
        uVar7 = uVar7 + 1) {
      puVar3 = *(undefined4 **)(*(int *)(param_1 + 0x128) + uVar7 * 4);
      iVar9 = (**(code **)(*(int *)*puVar3 + 8))();
      if (iVar9 == 0) {
        uStack_18 = (double)*(int *)(param_1 + 200);
        bVar10 = *(int *)(param_1 + 200) < 0;
LAB_00798bd8:
        if (bVar10) {
          uStack_18 = uStack_18 + _DAT_008c3f40;
        }
        uStack_18 = uStack_18 * (double)auStack_20;
        if (_DAT_008d2a78 < uStack_18) {
          fVar11 = (float10)(**(code **)(*DAT_00a89fb0 + 0xc))();
          uStack_28 = uStack_18 * *(double *)(param_1 + 0xe8);
          (**(code **)(*(int *)*puVar3 + 0x1c))(&uStack_28);
          unique0x100000fe =
               (double)CONCAT44((undefined4)uStack_18,auStack_20._4_4_) *
               *(double *)(unaff_EBX + 0xf0);
          (**(code **)(*(int *)*puVar3 + 0x20))(auStack_20 + 4);
          fVar12 = (float10)(**(code **)(*DAT_00a89fb0 + 0xc))();
          puVar3[0xb] = puVar3[0xb] + 1;
          puVar3[4] = 0;
          *(double *)(puVar3 + 0x10) =
               (double)((fVar12 - (float10)(double)fVar11) + (float10)*(double *)(puVar3 + 0x10));
        }
      }
      else {
        if (iVar9 == 1) {
          uStack_18 = (double)*(int *)(param_1 + 200);
          bVar10 = *(int *)(param_1 + 200) < 0;
          goto LAB_00798bd8;
        }
        if (iVar9 == 2) {
          uStack_18 = (double)*(int *)(param_1 + 200);
          bVar10 = *(int *)(param_1 + 200) < 0;
          goto LAB_00798bd8;
        }
      }
      fVar11 = (float10)(**(code **)(*DAT_00a89fb0 + 0xc))();
      if ((float10)dStack_10 < fVar11) {
        return;
      }
    }
  }
  return;
}


