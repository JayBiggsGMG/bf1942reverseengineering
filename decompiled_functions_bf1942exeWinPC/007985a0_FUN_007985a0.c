// Function: FUN_007985a0
// Address: 007985a0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_007985a0(int param_1,double *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  double dVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  int *piVar7;
  bool bVar8;
  float10 fVar9;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  undefined8 uStack_28;
  double dStack_20;
  double dStack_18;
  double dStack_10;
  
  fVar9 = (float10)(**(code **)(*DAT_00a89fb0 + 0xc))();
  iVar5 = *(int *)(*(int *)(param_1 + 8) + 4);
  dStack_10 = (double)(fVar9 + (float10)*param_2);
  iStack_38 = 0;
  iStack_30 = 0;
  iStack_34 = 0;
  if (iVar5 == 0) {
    iVar5 = 0;
  }
  else {
    iVar5 = *(int *)(*(int *)(param_1 + 8) + 8) - iVar5 >> 2;
  }
  uVar4 = *(int *)(param_1 + 0x90) - iVar5;
  dStack_20 = (double)CONCAT44(dStack_20._4_4_,
                               (((int)uVar4 < 1) - 1 & uVar4) + *(int *)(param_1 + 0x94));
  FUN_00723ee0(0,0);
  while( true ) {
    iVar5 = *(int *)(param_1 + 0xc);
    if ((*(int *)(iVar5 + 4) == 0) || (*(int *)(iVar5 + 8) - *(int *)(iVar5 + 4) >> 2 == 0)) break;
    if (*(int *)(param_1 + 0x128) == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = *(int *)(param_1 + 300) - *(int *)(param_1 + 0x128) >> 2;
    }
    if (dStack_20._0_4_ <= uVar4) break;
    dStack_18 = (double)CONCAT71(dStack_18._1_7_,*(undefined1 *)(iVar5 + 0x10));
    uStack_28 = (double)CONCAT44(uStack_28._4_4_,**(undefined4 **)(iVar5 + 4));
    puVar1 = *(undefined4 **)(iVar5 + 4);
    if (4 < (int)(*(int *)(iVar5 + 8) - (int)puVar1 & 0xfffffffcU)) {
      puVar6 = (undefined4 *)(*(int *)(iVar5 + 8) + -4);
      uVar2 = *puVar6;
      *puVar6 = *puVar1;
      FUN_00796950(puVar1,uVar2,dStack_18._0_4_);
    }
    if ((*(int *)(iVar5 + 4) != 0) && (*(int *)(iVar5 + 8) - *(int *)(iVar5 + 4) >> 2 != 0)) {
      *(int *)(iVar5 + 8) = *(int *)(iVar5 + 8) + -4;
    }
    puVar1 = (undefined4 *)uStack_28;
    iVar5 = (**(code **)(*(int *)*(undefined4 *)uStack_28 + 8))();
    if (iVar5 == 0) {
      iStack_38 = iStack_38 + 1;
    }
    else if (iVar5 == 1) {
      iStack_30 = iStack_30 + 1;
    }
    else if (iVar5 == 2) {
      iStack_34 = iStack_34 + 1;
    }
    iVar5 = *(int *)(param_1 + 0x128);
    if ((iVar5 == 0) ||
       ((uint)(*(int *)(param_1 + 0x130) - iVar5 >> 2) <=
        (uint)(*(int *)(param_1 + 300) - iVar5 >> 2))) {
      FUN_0056dcd0(*(undefined4 *)(param_1 + 300),1,&uStack_28);
    }
    else {
      puVar6 = *(undefined4 **)(param_1 + 300);
      if (puVar6 != (undefined4 *)0x0) {
        *puVar6 = puVar1;
      }
      *(undefined4 **)(param_1 + 300) = puVar6 + 1;
    }
  }
  uStack_28 = (double)((ulonglong)uStack_28._4_4_ << 0x20);
  while( true ) {
    iVar5 = *(int *)(param_1 + 8);
    puVar1 = *(undefined4 **)(iVar5 + 4);
    if ((puVar1 == (undefined4 *)0x0) || (*(int *)(iVar5 + 8) - (int)puVar1 >> 2 == 0)) break;
    uVar4 = (uint)(undefined4 *)uStack_28;
    uStack_28 = (double)CONCAT44(uStack_28._4_4_,(int)(undefined4 *)uStack_28 + 1);
    if (*(uint *)(param_1 + 0x90) <= uVar4) break;
    dStack_18 = (double)CONCAT71(dStack_18._1_7_,*(undefined1 *)(iVar5 + 0x10));
    dStack_20 = (double)CONCAT44(dStack_20._4_4_,(undefined4 *)*puVar1);
    puVar6 = (undefined4 *)*puVar1;
    if (4 < (int)(*(int *)(iVar5 + 8) - (int)puVar1 & 0xfffffffcU)) {
      puVar6 = (undefined4 *)(*(int *)(iVar5 + 8) + -4);
      uVar2 = *puVar6;
      *puVar6 = *puVar1;
      FUN_00796950(puVar1,uVar2,dStack_18._0_4_);
      puVar6 = dStack_20._0_4_;
    }
    if ((*(int *)(iVar5 + 4) != 0) && (*(int *)(iVar5 + 8) - *(int *)(iVar5 + 4) >> 2 != 0)) {
      *(int *)(iVar5 + 8) = *(int *)(iVar5 + 8) + -4;
    }
    iVar5 = (**(code **)(*(int *)*puVar6 + 8))();
    if (iVar5 == 0) {
      iStack_38 = iStack_38 + 1;
    }
    else if (iVar5 == 1) {
      iStack_30 = iStack_30 + 1;
    }
    else if (iVar5 == 2) {
      iStack_34 = iStack_34 + 1;
    }
    iVar5 = *(int *)(param_1 + 0x128);
    if ((iVar5 == 0) ||
       ((uint)(*(int *)(param_1 + 0x130) - iVar5 >> 2) <=
        (uint)(*(int *)(param_1 + 300) - iVar5 >> 2))) {
      FUN_0056dcd0(*(undefined4 *)(param_1 + 300),1,&dStack_20);
    }
    else {
      puVar1 = *(undefined4 **)(param_1 + 300);
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = puVar6;
      }
      *(undefined4 **)(param_1 + 300) = puVar1 + 1;
    }
  }
  if (((*(int *)(param_1 + 0x128) != 0) &&
      (*(int *)(param_1 + 300) - *(int *)(param_1 + 0x128) >> 2 != 0)) &&
     (iVar5 = *(int *)(param_1 + 200) * iStack_38 + *(int *)(param_1 + 0xd0) * iStack_34 +
              *(int *)(param_1 + 0xcc) * iStack_30, iVar5 != 0)) {
    dStack_18 = (double)CONCAT44(dStack_18._4_4_,iVar5);
    dVar3 = (double)iVar5;
    if (iVar5 < 0) {
      dVar3 = dVar3 + _DAT_008c3f40;
    }
    dStack_20 = *param_2 / dVar3;
    piVar7 = *(int **)(param_1 + 0x128);
    if (piVar7 != *(int **)(param_1 + 300)) {
      do {
        puVar1 = (undefined4 *)*piVar7;
        iVar5 = (**(code **)(*(int *)*puVar1 + 8))();
        if (iVar5 == 0) {
          dStack_18 = (double)*(int *)(param_1 + 200);
          bVar8 = *(int *)(param_1 + 200) < 0;
LAB_007988f6:
          if (bVar8) {
            dStack_18 = dStack_18 + _DAT_008c3f40;
          }
          dStack_18 = dStack_18 * dStack_20;
        }
        else {
          if (iVar5 == 1) {
            dStack_18 = (double)*(int *)(param_1 + 0xcc);
            bVar8 = *(int *)(param_1 + 0xcc) < 0;
            goto LAB_007988f6;
          }
          if (iVar5 == 2) {
            dStack_18 = (double)*(int *)(param_1 + 0xd0);
            bVar8 = *(int *)(param_1 + 0xd0) < 0;
            goto LAB_007988f6;
          }
        }
        if (_DAT_008d2a78 < dStack_18) {
          fVar9 = (float10)(**(code **)(*DAT_00a89fb0 + 0xc))();
          uStack_28 = (double)fVar9;
          iVar5 = (**(code **)(*(int *)*puVar1 + 0x10))(&dStack_18);
          puVar1[8] = puVar1[8] + iVar5;
          fVar9 = (float10)(**(code **)(*DAT_00a89fb0 + 0xc))();
          puVar1[10] = puVar1[10] + 1;
          puVar1[6] = 0;
          *(double *)(puVar1 + 0xe) =
               (double)((fVar9 - (float10)uStack_28) + (float10)*(double *)(puVar1 + 0xe));
          puVar1[7] = 0;
        }
        puVar1[2] = 0;
        fVar9 = (float10)(**(code **)(*DAT_00a89fb0 + 0xc))();
      } while ((fVar9 <= (float10)dStack_10) &&
              (piVar7 = piVar7 + 1, piVar7 != *(int **)(param_1 + 300)));
    }
  }
  return;
}


