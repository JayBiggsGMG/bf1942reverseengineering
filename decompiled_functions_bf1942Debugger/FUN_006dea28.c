/*
 * Program: BF1942_r.exe
 * Function: FUN_006dea28
 * Entry: 006dea28
 * Naming: address-based
 */


void FUN_006dea28(undefined4 param_1,undefined4 param_2,int *param_3)

{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int in_ECX;
  ushort *puVar6;
  int local_10;
  ushort *local_8;
  
  uVar5 = *(uint *)(in_ECX + 0x24);
  uVar2 = FUN_00921ea8();
  uVar2 = uVar2 & uVar5;
  uVar3 = FUN_00921ea8();
  uVar3 = uVar3 & uVar5;
  iVar4 = (**(code **)(*param_3 + 0x14))();
  param_1 = 0;
  if (*(int *)(in_ECX + 0x18) < (int)(iVar4 + uVar2)) {
    iVar4 = (**(code **)(*param_3 + 0x18))();
    if (0 < iVar4) {
      do {
        uVar5 = param_1 + uVar3;
        local_8 = (ushort *)
                  (*(int *)(in_ECX + 0x28) +
                  (((uVar5 & *(uint *)(in_ECX + 0x24)) <<
                   ((byte)*(undefined4 *)(in_ECX + 0x20) & 0x1f)) + uVar2) * 2);
        (**(code **)(*param_3 + 0x14))();
        (**(code **)(*param_3 + 0x20))();
        iVar4 = *(int *)(in_ECX + 0x18) - uVar2;
        local_10 = iVar4;
        if (0 < iVar4) {
          do {
            uVar1 = FUN_00921ea8();
            if ((uint)*local_8 + (uint)uVar1 < 0xffff) {
              *local_8 = *local_8 + uVar1;
            }
            else {
              *local_8 = 0xffff;
            }
            local_8 = local_8 + 1;
            local_10 = local_10 + -1;
          } while (local_10 != 0);
        }
        local_10 = (**(code **)(*param_3 + 0x14))();
        local_10 = local_10 - iVar4;
        puVar6 = (ushort *)
                 (*(int *)(in_ECX + 0x28) +
                 ((uVar5 & *(uint *)(in_ECX + 0x24)) <<
                 ((byte)*(undefined4 *)(in_ECX + 0x20) & 0x1f)) * 2);
        if (0 < local_10) {
          do {
            uVar1 = FUN_00921ea8();
            if ((uint)*puVar6 + (uint)uVar1 < 0xffff) {
              *puVar6 = *puVar6 + uVar1;
            }
            else {
              *puVar6 = 0xffff;
            }
            puVar6 = puVar6 + 1;
            local_10 = local_10 + -1;
          } while (local_10 != 0);
        }
        param_1 = param_1 + 1;
        iVar4 = (**(code **)(*param_3 + 0x18))();
      } while (param_1 < iVar4);
    }
  }
  else {
    iVar4 = (**(code **)(*param_3 + 0x18))();
    if (0 < iVar4) {
      do {
        local_8 = (ushort *)
                  (*(int *)(in_ECX + 0x28) +
                  (((param_1 + uVar3 & *(uint *)(in_ECX + 0x24)) <<
                   ((byte)*(undefined4 *)(in_ECX + 0x20) & 0x1f)) + uVar2) * 2);
        (**(code **)(*param_3 + 0x14))();
        (**(code **)(*param_3 + 0x20))();
        param_2 = 0;
        iVar4 = (**(code **)(*param_3 + 0x14))();
        if (0 < iVar4) {
          do {
            uVar1 = FUN_00921ea8();
            if ((uint)*local_8 + (uint)uVar1 < 0xffff) {
              *local_8 = *local_8 + uVar1;
            }
            else {
              *local_8 = 0xffff;
            }
            local_8 = local_8 + 1;
            param_2 = param_2 + 1;
            iVar4 = (**(code **)(*param_3 + 0x14))();
          } while (param_2 < iVar4);
        }
        param_1 = param_1 + 1;
        iVar4 = (**(code **)(*param_3 + 0x18))();
      } while (param_1 < iVar4);
    }
  }
  return;
}


