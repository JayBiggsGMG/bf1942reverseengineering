// Function: FUN_0062f5b0
// Address: 0062f5b0


void __thiscall FUN_0062f5b0(int param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  int *piVar1;
  undefined2 uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  undefined2 *puVar9;
  
  piVar1 = param_4;
  uVar6 = *(uint *)(param_1 + 0x24);
  uVar3 = FUN_00804af0();
  uVar3 = uVar3 & uVar6;
  uVar4 = FUN_00804af0();
  uVar4 = uVar4 & uVar6;
  iVar5 = (**(code **)(*param_4 + 0x14))();
  param_3 = 0;
  if (*(int *)(param_1 + 0x18) < (int)(iVar5 + uVar3)) {
    iVar5 = (**(code **)(*param_4 + 0x18))();
    if (0 < iVar5) {
      do {
        uVar6 = param_3 + uVar4;
        puVar9 = (undefined2 *)
                 (*(int *)(param_1 + 0x28) +
                 (((uVar6 & *(uint *)(param_1 + 0x24)) <<
                  ((byte)*(undefined4 *)(param_1 + 0x20) & 0x1f)) + uVar3) * 2);
        (**(code **)(*piVar1 + 0x14))();
        (**(code **)(*piVar1 + 0x20))();
        iVar8 = *(int *)(param_1 + 0x18) - uVar3;
        iVar5 = 0;
        param_2 = 0;
        if (3 < iVar8) {
          param_4 = (int *)0x3;
          do {
            uVar2 = FUN_00804af0();
            *puVar9 = uVar2;
            uVar2 = FUN_00804af0();
            puVar9[1] = uVar2;
            uVar2 = FUN_00804af0();
            puVar9[2] = uVar2;
            uVar2 = FUN_00804af0();
            puVar9[3] = uVar2;
            iVar5 = param_2 + 4;
            param_4 = (int *)((int)param_4 + 4);
            puVar9 = puVar9 + 4;
            param_2 = iVar5;
          } while ((int)param_4 < iVar8);
        }
        if (iVar5 < iVar8) {
          param_2 = iVar8 - iVar5;
          do {
            uVar2 = FUN_00804af0();
            *puVar9 = uVar2;
            puVar9 = puVar9 + 1;
            param_2 = param_2 + -1;
          } while (param_2 != 0);
        }
        iVar7 = (**(code **)(*piVar1 + 0x14))();
        iVar7 = iVar7 - iVar8;
        puVar9 = (undefined2 *)
                 (*(int *)(param_1 + 0x28) +
                 ((uVar6 & *(uint *)(param_1 + 0x24)) <<
                 ((byte)*(undefined4 *)(param_1 + 0x20) & 0x1f)) * 2);
        iVar5 = 0;
        param_2 = 0;
        if (3 < iVar7) {
          iVar8 = 3;
          do {
            uVar2 = FUN_00804af0();
            *puVar9 = uVar2;
            uVar2 = FUN_00804af0();
            puVar9[1] = uVar2;
            uVar2 = FUN_00804af0();
            puVar9[2] = uVar2;
            uVar2 = FUN_00804af0();
            puVar9[3] = uVar2;
            iVar5 = param_2 + 4;
            iVar8 = iVar8 + 4;
            puVar9 = puVar9 + 4;
            param_2 = iVar5;
          } while (iVar8 < iVar7);
        }
        if (iVar5 < iVar7) {
          iVar7 = iVar7 - iVar5;
          do {
            uVar2 = FUN_00804af0();
            *puVar9 = uVar2;
            puVar9 = puVar9 + 1;
            iVar7 = iVar7 + -1;
          } while (iVar7 != 0);
        }
        param_3 = param_3 + 1;
        iVar5 = (**(code **)(*piVar1 + 0x18))();
      } while (param_3 < iVar5);
      return;
    }
  }
  else {
    iVar5 = (**(code **)(*param_4 + 0x18))();
    if (0 < iVar5) {
      do {
        puVar9 = (undefined2 *)
                 (*(int *)(param_1 + 0x28) +
                 (((param_3 + uVar4 & *(uint *)(param_1 + 0x24)) <<
                  ((byte)*(undefined4 *)(param_1 + 0x20) & 0x1f)) + uVar3) * 2);
        (**(code **)(*param_4 + 0x14))();
        (**(code **)(*param_4 + 0x20))();
        param_2 = 0;
        iVar5 = (**(code **)(*param_4 + 0x14))();
        if (0 < iVar5) {
          do {
            uVar2 = FUN_00804af0();
            *puVar9 = uVar2;
            puVar9 = puVar9 + 1;
            param_2 = param_2 + 1;
            iVar5 = (**(code **)(*param_4 + 0x14))();
          } while (param_2 < iVar5);
        }
        param_3 = param_3 + 1;
        iVar5 = (**(code **)(*param_4 + 0x18))();
      } while (param_3 < iVar5);
    }
  }
  return;
}


