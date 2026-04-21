// Function: FUN_004b8d70
// Address: 004b8d70


/* WARNING: Type propagation algorithm not settling */

undefined4 __thiscall FUN_004b8d70(int *param_1,undefined4 param_2)

{
  char cVar1;
  int *piVar2;
  int *piVar3;
  undefined1 uVar4;
  int *piVar5;
  undefined4 uVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  undefined4 unaff_EBX;
  undefined4 *puVar10;
  int *piVar11;
  undefined4 *puVar12;
  undefined4 uStack_11c;
  int *local_118;
  undefined1 auStack_110 [20];
  undefined4 auStack_fc [57];
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  
  local_18 = 0;
  local_14 = 0;
  local_10 = 0;
  local_c = 0;
  puVar10 = auStack_fc;
  for (iVar8 = 0x37; puVar10 = (undefined4 *)((int)puVar10 + 4), iVar8 != 0; iVar8 = iVar8 + -1) {
    *puVar10 = 0;
  }
  piVar5 = (int *)param_1[0xc];
  piVar7 = (int *)*piVar5;
  uStack_11c = (int *)(uint)(uint3)uStack_11c;
  piVar2 = uStack_11c;
  piVar11 = piVar5;
  while (piVar7 != piVar11) {
    uStack_11c = piVar2;
    if (*(int *)(piVar7[4] + 8) == 0) {
      uStack_11c._0_3_ = (uint3)piVar2;
      uStack_11c = (int *)CONCAT13(1,(uint3)uStack_11c);
    }
    FUN_00742f70();
    piVar2 = uStack_11c;
    piVar11 = (int *)param_1[0xc];
  }
  piVar11 = piVar7;
  local_118 = piVar7;
  if (piVar7 != piVar5) {
    do {
      piVar5 = (int *)(**(code **)(*param_1 + 0x24))(piVar11[3]);
      local_118[0x1c] = *(int *)(piVar5[0x60] + 0xc);
      if ((char)((uint)unaff_EBX >> 0x18) == '\0') {
        iVar8 = 0;
        if (*(int **)(piVar11[4] + 4) != (int *)0x0) {
          iVar8 = **(int **)(piVar11[4] + 4);
        }
        puVar10 = (undefined4 *)(iVar8 + 8);
        puVar12 = auStack_fc;
        for (iVar9 = 0x3c; piVar11 = piVar2, iVar9 != 0; iVar9 = iVar9 + -1) {
          *puVar12 = *puVar10;
          puVar10 = puVar10 + 1;
          puVar12 = puVar12 + 1;
        }
      }
      else {
        puVar10 = auStack_fc;
        for (iVar8 = 0x37; iVar8 != 0; iVar8 = iVar8 + -1) {
          *puVar10 = 0;
          puVar10 = puVar10 + 1;
        }
      }
      FUN_00483e70(auStack_fc);
      FUN_004913a0(auStack_fc);
      iVar8 = (**(code **)(*piVar5 + 0x38))();
      if (*(int *)(iVar8 + 0x4c) == 0) {
LAB_004b8e9a:
        uVar4 = 0;
      }
      else {
        iVar8 = (**(code **)(*piVar5 + 0x38))();
        iVar8 = (**(code **)(**(int **)(iVar8 + 0x4c) + 0xc))();
        if ((iVar8 != DAT_008dcd10) || (*(char *)(DAT_009a9390 + 0x51) == '\0')) goto LAB_004b8e9a;
        uVar4 = 1;
      }
      *(undefined1 *)(param_1 + 0x9a) = uVar4;
      if ((*(char *)((int)param_1 + 0x269) == '\0') && (*(char *)((int)param_1 + 0x1cd) != '\0')) {
        FUN_004b7fc0(piVar5,auStack_fc + 1,0);
        uVar6 = param_2;
        (**(code **)(*piVar5 + 0x30))(auStack_fc + 1,param_2);
        (**(code **)(*piVar5 + 0x38))(0);
        FUN_004b7680(param_2,uVar6);
      }
      uVar6 = FUN_004904f0(piVar5,auStack_110);
      uStack_11c._3_1_ = (char)((uint)piVar2 >> 0x18);
      piVar5 = (int *)CONCAT31((int3)((uint)uVar6 >> 8),uStack_11c._3_1_);
      if (uStack_11c._3_1_ == '\0') {
        iVar8 = piVar11[4];
        piVar7 = *(int **)(iVar8 + 4);
        if (piVar7 == (int *)0x0) {
          piVar5 = (int *)0x0;
        }
        else {
          piVar5 = (int *)*piVar7;
        }
        if (piVar5 != piVar7) {
          *(int *)piVar5[1] = *piVar5;
          *(int *)(*piVar5 + 4) = piVar5[1];
          FUN_0045bb60(piVar5);
          piVar5 = (int *)(*(int *)(iVar8 + 8) + -1);
          *(int **)(iVar8 + 8) = piVar5;
        }
      }
      piVar7 = (int *)CONCAT31((int3)((uint)piVar5 >> 8),*(char *)((int)piVar11 + 0x15));
      if (*(char *)((int)piVar11 + 0x15) == '\0') {
        piVar5 = (int *)piVar11[2];
        if (*(char *)((int)piVar5 + 0x15) == '\0') {
          cVar1 = *(char *)(*piVar5 + 0x15);
          piVar11 = piVar5;
          piVar7 = (int *)*piVar5;
          while (local_118 = piVar11, cVar1 == '\0') {
            cVar1 = *(char *)(*piVar7 + 0x15);
            piVar11 = piVar7;
            piVar7 = (int *)*piVar7;
          }
        }
        else {
          cVar1 = *(char *)(piVar11[1] + 0x15);
          piVar3 = (int *)piVar11[1];
          piVar5 = piVar11;
          while ((piVar7 = piVar3, piVar11 = piVar7, local_118 = piVar7, cVar1 == '\0' &&
                 (piVar5 == (int *)piVar7[2]))) {
            cVar1 = *(char *)(piVar7[1] + 0x15);
            piVar3 = (int *)piVar7[1];
            piVar5 = piVar7;
          }
        }
      }
    } while (piVar11 != (int *)param_1[0xc]);
  }
  return CONCAT31((int3)((uint)piVar7 >> 8),1);
}


