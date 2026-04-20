/*
 * Program: BF1942_r.exe
 * Function: FUN_006dee30
 * Entry: 006dee30
 * Naming: address-based
 */


void FUN_006dee30(undefined4 param_1,undefined4 param_2,int *param_3)

{
  ushort uVar1;
  uint uVar2;
  int *piVar3;
  ushort uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int in_ECX;
  
  piVar3 = param_3;
  uVar2 = *(uint *)(in_ECX + 0x24);
  uVar5 = FUN_00921ea8();
  uVar6 = FUN_00921ea8();
  param_2 = 0;
  iVar7 = (**(code **)(*param_3 + 0x18))();
  if (0 < iVar7) {
    do {
      param_1 = (ushort *)
                (*(int *)(in_ECX + 0x28) +
                ((param_2 + (uVar6 & uVar2)) * *(int *)(in_ECX + 0x18) + (uVar5 & uVar2)) * 2);
      (**(code **)(*piVar3 + 0x14))();
      (**(code **)(*piVar3 + 0x20))();
      param_3 = (int *)0x0;
      iVar7 = (**(code **)(*piVar3 + 0x14))();
      if (0 < iVar7) {
        do {
          uVar4 = FUN_00921ea8();
          uVar1 = *param_1;
          if ((uint)uVar1 == (uint)uVar4 || (int)((uint)uVar1 - (uint)uVar4) < 0) {
            *param_1 = 0;
          }
          else {
            *param_1 = uVar1 - uVar4;
          }
          param_1 = param_1 + 1;
          param_3 = (int *)((int)param_3 + 1);
          iVar7 = (**(code **)(*piVar3 + 0x14))();
        } while ((int)param_3 < iVar7);
      }
      param_2 = param_2 + 1;
      iVar7 = (**(code **)(*piVar3 + 0x18))();
    } while (param_2 < iVar7);
  }
  return;
}


