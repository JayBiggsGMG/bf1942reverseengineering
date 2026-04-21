// Function: FUN_007b10e0
// Address: 007b10e0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __thiscall FUN_007b10e0(int param_1,int *param_2,undefined4 *param_3)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  undefined4 *puVar8;
  int *unaff_EBP;
  float10 fVar9;
  undefined4 uVar10;
  undefined4 *puVar11;
  undefined4 uVar12;
  int iStack_5c;
  int iStack_58;
  int iStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined1 auStack_14 [20];
  
  if ((*(int *)(param_1 + 0x90) != 0) && (iVar6 = *(int *)(param_1 + 0x94), iVar6 != 0)) {
    *param_3 = *(undefined4 *)(iVar6 + 8);
    param_3[1] = *(undefined4 *)(iVar6 + 0xc);
    uVar4 = *(undefined4 *)(iVar6 + 0x10);
    param_3[2] = uVar4;
    return CONCAT31((int3)((uint)uVar4 >> 8),*(undefined1 *)(*(int *)(param_1 + 0x90) + 8));
  }
  uVar2 = (**(code **)(*param_2 + 0xcc))();
  uVar3 = uVar2;
  if ((uVar2 & 0xffff) != 0) {
    piVar5 = (int *)(*DAT_00a786f0 + -8 + (uVar2 & 0xffff) * 8);
    uVar3 = uVar2 >> 0x10;
    if ((((*(short *)((int)piVar5 + 6) == (short)(uVar2 >> 0x10)) && (iVar6 = *piVar5, iVar6 != 0))
        && (uVar3 = 0, iVar6 != -0x24)) &&
       ((uVar3 = *(uint *)(iVar6 + 0x38), uVar3 != 0 && (*(int **)(iVar6 + 0x34) != (int *)0x0)))) {
      iVar6 = **(int **)(iVar6 + 0x34);
      uVar4 = (**(code **)(iVar6 + 0x10))();
      piVar5 = (int *)(**(code **)(iVar6 + 0x18))(uVar4);
      uVar3 = 0;
      if (piVar5 != (int *)0x0) {
        iVar6 = FUN_0071d970(*(undefined4 *)(param_1 + 8));
        uVar3 = 0;
        if (iVar6 != 0) {
          uVar4 = (**(code **)(*param_2 + 0xd4))();
          uVar4 = FUN_00742440(uVar4);
          FUN_0071d970(uVar4);
          FUN_0071d6f0(2);
          iStack_5c = param_1 + 0x10;
          FUN_0078d170(*(undefined4 *)(piVar5[3] + 0x14));
          fVar9 = (float10)(**(code **)(*piVar5 + 0x40))();
          *(float *)(param_1 + 0x1c) = (float)fVar9;
          piVar7 = DAT_00a89fb8;
          fVar9 = (float10)(**(code **)(*piVar5 + 0x3c))();
          piVar1 = (int *)(float)fVar9;
          fVar9 = (float10)(**(code **)(*piVar7 + 0xe0))();
          *(float *)(param_1 + 0x18) = (float)(fVar9 * (float10)(float)piVar1);
          iVar6 = (**(code **)(*param_2 + 0x88))(*(undefined4 *)(param_1 + 8));
          iStack_5c = 0;
          iStack_58 = 0;
          iStack_54 = 0;
          if ((iVar6 == 0) || (*(char *)(iVar6 + 0x14) != '\0')) {
            piVar7 = (int *)(**(code **)(*piVar1 + 0x18))();
            iStack_58 = piVar7[1];
            iStack_5c = *piVar7;
            iStack_54 = piVar7[2];
          }
          else {
            piVar7 = &iStack_5c;
            iVar6 = iVar6 + 4;
            (**(code **)(*piVar1 + 0x24))(iVar6,piVar7);
            FUN_00440610(iVar6,piVar7);
          }
          uVar4 = (**(code **)(*param_2 + 0xd4))();
          uVar4 = FUN_00742440(uVar4);
          FUN_0071d970(uVar4);
          piVar7 = (int *)FUN_0071d6f0(2);
          (**(code **)(*piVar5 + 0x34))();
          puVar8 = (undefined4 *)FUN_00440760(&uStack_50,&iStack_5c);
          uStack_38 = *puVar8;
          uStack_34 = puVar8[1];
          uStack_30 = puVar8[2];
          if (piVar7 == (int *)0x0) {
            iStack_5c = 0;
            iStack_58 = 0;
            iStack_54 = 0;
            piVar7 = &iStack_5c;
          }
          else {
            piVar7 = (int *)(**(code **)(*piVar7 + 0x10))();
          }
          if (unaff_EBP == (int *)0x0) {
            uStack_50 = 0;
            uStack_4c = 0;
            uStack_48 = 0;
          }
          else {
            (**(code **)(*unaff_EBP + 0x10))();
          }
          puVar8 = (undefined4 *)FUN_00440760(auStack_14,piVar7);
          uStack_44 = *puVar8;
          uStack_40 = puVar8[1];
          uStack_3c = puVar8[2];
          fVar9 = (float10)(**(code **)(*DAT_00a89fb0 + 4))();
          FUN_007bb720(&uStack_38,&uStack_44,(float)fVar9);
          uStack_20 = 0;
          uStack_1c = 0;
          uStack_18 = 0;
          uStack_2c = 0;
          uStack_28 = 0;
          uStack_24 = 0;
          uVar12 = 0;
          uVar4 = CONCAT31((int3)((uint)piVar1 >> 8),*(undefined1 *)(piVar5[3] + 1));
          puVar8 = &uStack_2c;
          puVar11 = &uStack_20;
          uVar10 = 0x3f000000;
          fVar9 = (float10)(**(code **)(*DAT_00a89fb0 + 4))(0x3f000000,uVar4,puVar11,puVar8,0);
          uVar3 = FUN_007bba60((float)(fVar9 + (float10)_DAT_008c53cc),uVar10,uVar4,puVar11,puVar8,
                               uVar12);
          return uVar3;
        }
      }
    }
  }
  return uVar3 & 0xffffff00;
}


