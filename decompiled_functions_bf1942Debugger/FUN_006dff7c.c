/*
 * Program: BF1942_r.exe
 * Function: FUN_006dff7c
 * Entry: 006dff7c
 * Naming: address-based
 */


void FUN_006dff7c(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  undefined2 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int in_ECX;
  undefined2 *puVar7;
  int local_10;
  undefined2 *local_c;
  short *local_8;
  
  uVar6 = *(uint *)(in_ECX + 0x24);
  uVar3 = FUN_00921ea8();
  uVar3 = uVar3 & uVar6;
  param_2 = FUN_00921ea8();
  param_2 = param_2 & uVar6;
  FUN_006df8ac();
  FUN_006df903(0,0,*(undefined4 *)(in_ECX + 0x18),*(undefined4 *)(in_ECX + 0x1c),in_ECX + -4);
  iVar4 = (**(code **)(*param_3 + 0x14))();
  local_10 = 0;
  if (*(int *)(in_ECX + 0x18) < (int)(iVar4 + uVar3)) {
    iVar4 = (**(code **)(*param_3 + 0x18))();
    if (0 < iVar4) {
      do {
        local_c = (undefined2 *)
                  (*(int *)(in_ECX + 0x28) +
                  (((param_2 & *(uint *)(in_ECX + 0x24)) <<
                   ((byte)*(undefined4 *)(in_ECX + 0x20) & 0x1f)) + uVar3) * 2);
        iVar4 = (**(code **)(*param_3 + 0x14))();
        iVar5 = (**(code **)(*param_3 + 0x20))();
        param_1 = 0;
        local_8 = (short *)(iVar5 + iVar4 * local_10 * 2);
        iVar4 = *(int *)(in_ECX + 0x18) - uVar3;
        if (0 < iVar4) {
          do {
            if (*local_8 != 0) {
              iVar5 = param_1 + -1 + uVar3;
              FUN_006df25b(iVar5,param_2 + 1);
              FUN_006df25b(iVar5,param_2 - 1);
              FUN_006df25b(param_1 + -1 + uVar3,param_2);
              FUN_006df25b(param_1 + 1 + uVar3,param_2 + 1);
              FUN_006df25b(param_1 + 1 + uVar3,param_2 - 1);
              FUN_006df25b(param_1 + 1 + uVar3,param_2);
              FUN_006df25b(param_1 + uVar3,param_2 - 1);
              FUN_006df25b(param_1 + uVar3,param_2);
              uVar2 = FUN_00921ea8();
              *local_c = uVar2;
            }
            local_c = local_c + 1;
            local_8 = local_8 + 1;
            param_1 = param_1 + 1;
          } while (param_1 < iVar4);
        }
        iVar5 = (**(code **)(*param_3 + 0x14))();
        param_1 = 0;
        puVar7 = (undefined2 *)
                 (*(int *)(in_ECX + 0x28) +
                 ((param_2 & *(uint *)(in_ECX + 0x24)) <<
                 ((byte)*(undefined4 *)(in_ECX + 0x20) & 0x1f)) * 2);
        if (0 < iVar5 - iVar4) {
          do {
            if (*local_8 != 0) {
              iVar1 = param_1 + -1 + uVar3;
              FUN_006df25b(iVar1,param_2 + 1);
              FUN_006df25b(iVar1,param_2 - 1);
              FUN_006df25b(param_1 + -1 + uVar3,param_2);
              FUN_006df25b(param_1 + 1 + uVar3,param_2 + 1);
              FUN_006df25b(param_1 + 1 + uVar3,param_2 - 1);
              FUN_006df25b(param_1 + 1 + uVar3,param_2);
              FUN_006df25b(param_1 + uVar3,param_2 - 1);
              FUN_006df25b(param_1 + uVar3,param_2);
              uVar2 = FUN_00921ea8();
              *puVar7 = uVar2;
            }
            local_8 = local_8 + 1;
            puVar7 = puVar7 + 1;
            param_1 = param_1 + 1;
          } while (param_1 < iVar5 - iVar4);
        }
        local_10 = local_10 + 1;
        param_2 = param_2 + 1;
        iVar4 = (**(code **)(*param_3 + 0x18))();
      } while (local_10 < iVar4);
    }
  }
  else {
    iVar4 = (**(code **)(*param_3 + 0x18))();
    if (0 < iVar4) {
      do {
        uVar6 = local_10 + param_2;
        local_c = (undefined2 *)
                  (*(int *)(in_ECX + 0x28) +
                  (((uVar6 & *(uint *)(in_ECX + 0x24)) <<
                   ((byte)*(undefined4 *)(in_ECX + 0x20) & 0x1f)) + uVar3) * 2);
        iVar4 = (**(code **)(*param_3 + 0x14))();
        iVar5 = (**(code **)(*param_3 + 0x20))();
        param_1 = 0;
        local_8 = (short *)(iVar5 + iVar4 * local_10 * 2);
        iVar4 = (**(code **)(*param_3 + 0x14))();
        if (0 < iVar4) {
          do {
            if (*local_8 != 0) {
              FUN_006df25b(param_1 + -1 + uVar3,uVar6 + 1);
              FUN_006df25b(param_1 + 1 + uVar3,uVar6);
              FUN_006df25b(param_1 + uVar3,uVar6);
              FUN_006df25b(param_1 + -1 + uVar3,uVar6 - 1);
              FUN_006df25b(param_1 + -1 + uVar3,uVar6);
              FUN_006df25b(param_1 + 1 + uVar3,uVar6 + 1);
              FUN_006df25b(param_1 + 1 + uVar3,uVar6 - 1);
              FUN_006df25b(param_1 + uVar3,uVar6 - 1);
              uVar2 = FUN_00921ea8();
              *local_c = uVar2;
            }
            local_c = local_c + 1;
            local_8 = local_8 + 1;
            param_1 = param_1 + 1;
            iVar4 = (**(code **)(*param_3 + 0x14))();
          } while (param_1 < iVar4);
        }
        local_10 = local_10 + 1;
        iVar4 = (**(code **)(*param_3 + 0x18))();
      } while (local_10 < iVar4);
    }
  }
  FUN_006df32f();
  return;
}


