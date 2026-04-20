/*
 * Program: BF1942_r.exe
 * Function: FUN_006dec46
 * Entry: 006dec46
 * Naming: address-based
 */


void FUN_006dec46(undefined4 param_1,undefined4 param_2,ushort *param_3)

{
  ushort uVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int in_ECX;
  ushort *puVar7;
  uint uVar8;
  int local_c;
  
  piVar2 = (int *)param_3;
  uVar8 = *(uint *)(in_ECX + 0x24);
  uVar3 = FUN_00921ea8();
  uVar3 = uVar3 & uVar8;
  uVar4 = FUN_00921ea8();
  uVar4 = uVar4 & uVar8;
  iVar5 = (**(code **)(*(int *)param_3 + 0x14))();
  param_2 = 0;
  if (*(int *)(in_ECX + 0x18) < (int)(iVar5 + uVar3)) {
    iVar5 = (**(code **)(*(int *)param_3 + 0x18))();
    if (0 < iVar5) {
      do {
        uVar8 = uVar4 + param_2;
        param_1 = (ushort *)
                  (*(int *)(in_ECX + 0x28) +
                  (((uVar8 & *(uint *)(in_ECX + 0x24)) <<
                   ((byte)*(undefined4 *)(in_ECX + 0x20) & 0x1f)) + uVar3) * 2);
        iVar5 = (**(code **)(*piVar2 + 0x14))();
        iVar6 = (**(code **)(*piVar2 + 0x20))();
        param_3 = (ushort *)(iVar6 + iVar5 * param_2 * 2);
        iVar5 = *(int *)(in_ECX + 0x18) - uVar3;
        local_c = iVar5;
        if (0 < iVar5) {
          do {
            uVar1 = *param_1;
            if ((uint)uVar1 == (uint)*param_3 || (int)((uint)uVar1 - (uint)*param_3) < 0) {
              *param_1 = 0;
            }
            else {
              *param_1 = uVar1 - *param_3;
            }
            param_1 = param_1 + 1;
            param_3 = param_3 + 1;
            local_c = local_c + -1;
          } while (local_c != 0);
        }
        iVar6 = (**(code **)(*piVar2 + 0x14))();
        param_1 = (ushort *)(iVar6 - iVar5);
        puVar7 = (ushort *)
                 (*(int *)(in_ECX + 0x28) +
                 ((uVar8 & *(uint *)(in_ECX + 0x24)) <<
                 ((byte)*(undefined4 *)(in_ECX + 0x20) & 0x1f)) * 2);
        if (0 < (int)param_1) {
          do {
            uVar1 = *puVar7;
            if ((uint)uVar1 == (uint)*param_3 || (int)((uint)uVar1 - (uint)*param_3) < 0) {
              *puVar7 = 0;
            }
            else {
              *puVar7 = uVar1 - *param_3;
            }
            param_3 = param_3 + 1;
            puVar7 = puVar7 + 1;
            param_1 = (ushort *)((int)param_1 + -1);
          } while (param_1 != (ushort *)0x0);
        }
        param_2 = param_2 + 1;
        iVar5 = (**(code **)(*piVar2 + 0x18))();
      } while (param_2 < iVar5);
    }
  }
  else {
    iVar5 = (**(code **)(*(int *)param_3 + 0x18))();
    if (0 < iVar5) {
      do {
        param_1 = (ushort *)
                  (*(int *)(in_ECX + 0x28) +
                  (((param_2 + uVar4 & *(uint *)(in_ECX + 0x24)) <<
                   ((byte)*(undefined4 *)(in_ECX + 0x20) & 0x1f)) + uVar3) * 2);
        iVar5 = (**(code **)(*piVar2 + 0x14))();
        iVar6 = (**(code **)(*piVar2 + 0x20))();
        param_3 = (ushort *)0x0;
        puVar7 = (ushort *)(iVar6 + iVar5 * param_2 * 2);
        iVar5 = (**(code **)(*piVar2 + 0x14))();
        if (0 < iVar5) {
          do {
            uVar1 = *param_1;
            if ((uint)uVar1 == (uint)*puVar7 || (int)((uint)uVar1 - (uint)*puVar7) < 0) {
              *param_1 = 0;
            }
            else {
              *param_1 = uVar1 - *puVar7;
            }
            param_1 = param_1 + 1;
            puVar7 = puVar7 + 1;
            param_3 = (ushort *)((int)param_3 + 1);
            iVar5 = (**(code **)(*piVar2 + 0x14))();
          } while ((int)param_3 < iVar5);
        }
        param_2 = param_2 + 1;
        iVar5 = (**(code **)(*piVar2 + 0x18))();
      } while (param_2 < iVar5);
    }
  }
  return;
}


