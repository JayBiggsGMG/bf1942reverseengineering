/*
 * Program: BF1942_r.exe
 * Function: FUN_006de837
 * Entry: 006de837
 * Naming: address-based
 */


void FUN_006de837(undefined4 param_1,undefined4 param_2,ushort *param_3)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  ushort *puVar7;
  int in_ECX;
  
  piVar1 = (int *)param_3;
  uVar5 = *(uint *)(in_ECX + 0x24);
  uVar2 = FUN_00921ea8();
  uVar2 = uVar2 & uVar5;
  uVar3 = FUN_00921ea8();
  uVar3 = uVar3 & uVar5;
  iVar4 = (**(code **)(*(int *)param_3 + 0x14))();
  param_1 = 0;
  if (*(int *)(in_ECX + 0x18) < (int)(iVar4 + uVar2)) {
    iVar4 = (**(code **)(*(int *)param_3 + 0x18))();
    if (0 < iVar4) {
      do {
        uVar5 = param_1 + uVar3;
        param_2 = (ushort *)
                  (*(int *)(in_ECX + 0x28) +
                  (((uVar5 & *(uint *)(in_ECX + 0x24)) <<
                   ((byte)*(undefined4 *)(in_ECX + 0x20) & 0x1f)) + uVar2) * 2);
        iVar4 = (**(code **)(*piVar1 + 0x14))();
        iVar6 = (**(code **)(*piVar1 + 0x20))();
        puVar7 = (ushort *)(iVar6 + iVar4 * param_1 * 2);
        iVar6 = *(int *)(in_ECX + 0x18) - uVar2;
        param_3 = puVar7;
        iVar4 = iVar6;
        if (0 < iVar6) {
          do {
            param_3 = (ushort *)iVar4;
            if ((uint)*param_2 + (uint)*puVar7 < 0xffff) {
              *param_2 = *param_2 + *puVar7;
            }
            else {
              *param_2 = 0xffff;
            }
            param_2 = param_2 + 1;
            puVar7 = puVar7 + 1;
            iVar4 = (int)param_3 + -1;
            param_3 = puVar7;
          } while (iVar4 != 0);
        }
        iVar4 = (**(code **)(*piVar1 + 0x14))();
        param_2 = (ushort *)(iVar4 - iVar6);
        puVar7 = (ushort *)
                 (*(int *)(in_ECX + 0x28) +
                 ((uVar5 & *(uint *)(in_ECX + 0x24)) <<
                 ((byte)*(undefined4 *)(in_ECX + 0x20) & 0x1f)) * 2);
        if (0 < (int)param_2) {
          do {
            if ((uint)*puVar7 + (uint)*param_3 < 0xffff) {
              *puVar7 = *puVar7 + *param_3;
            }
            else {
              *puVar7 = 0xffff;
            }
            param_3 = param_3 + 1;
            puVar7 = puVar7 + 1;
            param_2 = (ushort *)((int)param_2 + -1);
          } while (param_2 != (ushort *)0x0);
        }
        param_1 = param_1 + 1;
        iVar4 = (**(code **)(*piVar1 + 0x18))();
      } while (param_1 < iVar4);
    }
  }
  else {
    iVar4 = (**(code **)(*(int *)param_3 + 0x18))();
    if (0 < iVar4) {
      do {
        param_2 = (ushort *)
                  (*(int *)(in_ECX + 0x28) +
                  (((param_1 + uVar3 & *(uint *)(in_ECX + 0x24)) <<
                   ((byte)*(undefined4 *)(in_ECX + 0x20) & 0x1f)) + uVar2) * 2);
        iVar4 = (**(code **)(*piVar1 + 0x14))();
        iVar6 = (**(code **)(*piVar1 + 0x20))();
        param_3 = (ushort *)0x0;
        puVar7 = (ushort *)(iVar6 + iVar4 * param_1 * 2);
        iVar4 = (**(code **)(*piVar1 + 0x14))();
        if (0 < iVar4) {
          do {
            if ((uint)*param_2 + (uint)*puVar7 < 0xffff) {
              *param_2 = *param_2 + *puVar7;
            }
            else {
              *param_2 = 0xffff;
            }
            param_2 = param_2 + 1;
            puVar7 = puVar7 + 1;
            param_3 = (ushort *)((int)param_3 + 1);
            iVar4 = (**(code **)(*piVar1 + 0x14))();
          } while ((int)param_3 < iVar4);
        }
        param_1 = param_1 + 1;
        iVar4 = (**(code **)(*piVar1 + 0x18))();
      } while (param_1 < iVar4);
    }
  }
  return;
}


