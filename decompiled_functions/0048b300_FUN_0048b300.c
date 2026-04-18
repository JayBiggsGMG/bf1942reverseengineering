// Function: FUN_0048b300
// Address: 0048b300


undefined4 __thiscall FUN_0048b300(int *param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  char cVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int *piVar9;
  int iVar10;
  undefined4 *puVar11;
  int iVar12;
  uint uVar13;
  undefined4 uVar14;
  undefined1 local_8d;
  int *local_8c;
  int local_88;
  int iStack_84;
  int local_80;
  undefined **appuStack_7c [2];
  undefined4 uStack_74;
  undefined1 uStack_70;
  undefined1 uStack_6f;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined **ppuStack_60;
  undefined2 uStack_5a;
  undefined4 uStack_58;
  undefined **appuStack_50 [2];
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined1 uStack_40;
  undefined **appuStack_3c [2];
  undefined4 uStack_34;
  undefined1 uStack_30;
  
  local_8d = (undefined1)param_2;
  local_8c = param_1;
  piVar4 = (int *)FUN_00488cb0(&local_88,&local_8d);
  if (*piVar4 == param_1[0x54]) {
    local_80 = 0;
  }
  else {
    local_80 = *(int *)(*piVar4 + 0x10);
  }
  iVar12 = local_80;
  if (DAT_009a9390 != (int *)0x0) {
    iVar5 = (**(code **)(*DAT_009a9390 + 0x5c))();
    iStack_84 = **(int **)(iVar5 + 4);
    local_88 = iVar5;
    if ((int *)iStack_84 != *(int **)(iVar5 + 4)) {
      do {
        if ((((*(char *)(*(int *)(iStack_84 + 0x10) + 0x1c) != '\0') &&
             (iVar10 = *(int *)(**(int **)(*(int *)(*(int *)(iStack_84 + 0x10) + 0x10) + 4) + 0x18),
             iVar10 != 0)) && (piVar4 = *(int **)(iVar10 + 8), piVar4 != (int *)0x0)) &&
           ((cVar3 = (**(code **)(**(int **)(piVar4[0x1a] + 8) + 0x38))(), cVar3 == '\0' &&
            (piVar9 = (int *)piVar4[0x13], param_1 = local_8c, piVar9 != (int *)0x0)))) {
          puVar6 = (undefined4 *)(**(code **)(*piVar4 + 0x34))();
          uStack_64 = puVar6[2];
          uStack_68 = puVar6[1];
          uStack_6c = *puVar6;
          uVar13 = (uint)*(ushort *)(piVar4[0x1a] + 4);
          uVar7 = FUN_00489090();
          puVar6 = &uStack_6c;
          uVar14 = 1;
          uVar8 = (**(code **)(*piVar9 + 0x1c))(uVar13,1,puVar6,uVar7);
          FUN_004b3e10(uVar8,uVar13,uVar14,puVar6,uVar7);
          iVar12 = local_80;
          iVar5 = local_88;
          param_1 = local_8c;
        }
        FUN_00742f70();
      } while (iStack_84 != *(int *)(iVar5 + 4));
    }
  }
  local_88 = (**(code **)(*DAT_0097d76c + 0x2c))();
  puVar6 = *(undefined4 **)(local_88 + 4);
  if (puVar6 == (undefined4 *)0x0) {
    puVar11 = (undefined4 *)0x0;
  }
  else {
    puVar11 = (undefined4 *)*puVar6;
  }
  if (puVar11 != puVar6) {
    do {
      piVar4 = (int *)puVar11[2];
      iVar5 = (**(code **)(*piVar4 + 0x44))();
      if (iVar5 == param_2) {
        FUN_004b3a20(piVar4,0);
        piVar9 = *(int **)param_1[0x54];
        if (piVar9 != (int *)param_1[0x54]) {
          do {
            if ((piVar9[4] != iVar12) && (*(char *)(piVar9[4] + 8) != '\0')) {
              FUN_004b3a20(piVar4,1);
            }
            if (*(char *)((int)piVar9 + 0x15) == '\0') {
              piVar1 = (int *)piVar9[2];
              if (*(char *)((int)piVar1 + 0x15) == '\0') {
                cVar3 = *(char *)(*piVar1 + 0x15);
                piVar9 = piVar1;
                piVar1 = (int *)*piVar1;
                while (cVar3 == '\0') {
                  cVar3 = *(char *)(*piVar1 + 0x15);
                  piVar9 = piVar1;
                  piVar1 = (int *)*piVar1;
                }
              }
              else {
                cVar3 = *(char *)(piVar9[1] + 0x15);
                piVar2 = (int *)piVar9[1];
                piVar1 = piVar9;
                while ((piVar9 = piVar2, cVar3 == '\0' && (piVar1 == (int *)piVar9[2]))) {
                  cVar3 = *(char *)(piVar9[1] + 0x15);
                  piVar2 = (int *)piVar9[1];
                  piVar1 = piVar9;
                }
              }
            }
          } while (piVar9 != (int *)local_8c[0x54]);
        }
        iVar5 = piVar4[0x26];
        iVar10 = (**(code **)(*piVar4 + 0x38))();
        param_1 = local_8c;
        if (iVar10 != iVar5) {
          FUN_00489380(piVar4,0xffffffff);
          param_1 = local_8c;
        }
      }
      else {
        cVar3 = (**(code **)(*piVar4 + 0x50))();
        if (cVar3 != '\0') {
          local_8d = (**(code **)(*piVar4 + 0x44))();
          piVar9 = (int *)FUN_00488cb0(&iStack_84,&local_8d);
          if (((*piVar9 != param_1[0x54]) && (iVar5 = *(int *)(*piVar9 + 0x10), iVar5 != 0)) &&
             (*(char *)(iVar5 + 8) == '\0')) goto LAB_0048b5f0;
        }
        FUN_004b3a20(piVar4,1);
        uStack_48 = 0;
        appuStack_50[0] = &PTR_LAB_008d855c;
        uStack_44 = 7;
        uStack_40 = (**(code **)(*piVar4 + 0x44))();
        FUN_004b3c90(appuStack_50);
        uStack_74 = 0;
        appuStack_7c[0] = &PTR_LAB_008d84cc;
        uStack_70 = (**(code **)(*piVar4 + 0x44))();
        uStack_6f = (undefined1)piVar4[0x2b];
        FUN_004b3c90(appuStack_7c);
        iVar5 = piVar4[0x26];
        iVar10 = (**(code **)(*piVar4 + 0x38))();
        if (iVar10 != iVar5) {
          FUN_00489380(piVar4,param_2);
        }
        appuStack_7c[0] = &PTR_LAB_008d8450;
        appuStack_50[0] = &PTR_LAB_008d8450;
        param_1 = local_8c;
      }
LAB_0048b5f0:
      puVar11 = (undefined4 *)*puVar11;
    } while (puVar11 != *(undefined4 **)(local_88 + 4));
  }
  uStack_58 = 0;
  ppuStack_60 = &PTR_LAB_008d8574;
  iVar5 = (**(code **)(*DAT_0097d760 + 8))(DAT_008fefe4);
  uStack_58 = CONCAT22(uStack_58._2_2_,*(undefined2 *)(iVar5 + 4));
  iVar5 = (**(code **)(*DAT_0097a0d8 + 8))(DAT_008fefe4);
  uStack_5a = *(undefined2 *)(iVar5 + 4);
  FUN_004b3c90(&uStack_68);
  FUN_00488760(iVar12);
  uStack_30 = (undefined1)param_1[0x16];
  uStack_34 = 0;
  appuStack_3c[0] = &PTR_LAB_008d8468;
  (**(code **)(*param_1 + 0x158))(appuStack_3c,0);
  *(undefined1 *)(iVar12 + 8) = 1;
  *(undefined1 *)(iVar12 + 10) = 1;
  return 1;
}


