/*
 * Program: BF1942_r.exe
 * Function: FUN_006df05c
 * Entry: 006df05c
 * Naming: address-based
 */


void FUN_006df05c(undefined4 param_1,undefined4 param_2,int *param_3)

{
  undefined4 uVar1;
  int *piVar2;
  undefined2 uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int in_ECX;
  undefined2 *puVar9;
  int local_c;
  
  piVar2 = param_3;
  uVar7 = *(uint *)(in_ECX + 0x24);
  uVar4 = FUN_00921ea8();
  uVar4 = uVar4 & uVar7;
  uVar5 = FUN_00921ea8();
  uVar5 = uVar5 & uVar7;
  iVar6 = (**(code **)(*param_3 + 0x14))();
  param_1 = 0;
  if (*(int *)(in_ECX + 0x18) < (int)(iVar6 + uVar4)) {
    iVar6 = (**(code **)(*param_3 + 0x18))();
    if (0 < iVar6) {
      do {
        uVar7 = param_1 + uVar5;
        param_2 = (undefined2 *)
                  (*(int *)(in_ECX + 0x28) +
                  (((uVar7 & *(uint *)(in_ECX + 0x24)) <<
                   ((byte)*(undefined4 *)(in_ECX + 0x20) & 0x1f)) + uVar4) * 2);
        (**(code **)(*param_3 + 0x14))();
        (**(code **)(*param_3 + 0x20))();
        iVar6 = *(int *)(in_ECX + 0x18) - uVar4;
        local_c = iVar6;
        if (0 < iVar6) {
          do {
            uVar3 = FUN_00921ea8();
            local_c = local_c + -1;
            *param_2 = uVar3;
            param_2 = param_2 + 1;
          } while (local_c != 0);
        }
        iVar8 = (**(code **)(*param_3 + 0x14))();
        param_2 = (undefined2 *)(iVar8 - iVar6);
        puVar9 = (undefined2 *)
                 (*(int *)(in_ECX + 0x28) +
                 ((uVar7 & *(uint *)(in_ECX + 0x24)) <<
                 ((byte)*(undefined4 *)(in_ECX + 0x20) & 0x1f)) * 2);
        if (0 < (int)param_2) {
          do {
            uVar3 = FUN_00921ea8();
            *puVar9 = uVar3;
            puVar9 = puVar9 + 1;
            param_2 = (undefined2 *)((int)param_2 + -1);
          } while (param_2 != (undefined2 *)0x0);
        }
        param_1 = param_1 + 1;
        iVar6 = (**(code **)(*param_3 + 0x18))();
      } while (param_1 < iVar6);
    }
  }
  else {
    iVar6 = (**(code **)(*param_3 + 0x18))();
    if (0 < iVar6) {
      do {
        uVar1 = *(undefined4 *)(in_ECX + 0x20);
        uVar7 = *(uint *)(in_ECX + 0x24);
        iVar6 = *(int *)(in_ECX + 0x28);
        (**(code **)(*piVar2 + 0x14))();
        (**(code **)(*piVar2 + 0x20))();
        param_3 = (int *)0x0;
        iVar8 = (**(code **)(*piVar2 + 0x14))();
        param_2 = (undefined2 *)
                  (iVar6 + (((param_1 + uVar5 & uVar7) << ((byte)uVar1 & 0x1f)) + uVar4) * 2);
        if (0 < iVar8) {
          do {
            uVar3 = FUN_00921ea8();
            *param_2 = uVar3;
            param_3 = (int *)((int)param_3 + 1);
            iVar6 = (**(code **)(*piVar2 + 0x14))();
            param_2 = param_2 + 1;
          } while ((int)param_3 < iVar6);
        }
        param_1 = param_1 + 1;
        iVar6 = (**(code **)(*piVar2 + 0x18))();
      } while (param_1 < iVar6);
    }
  }
  return;
}


