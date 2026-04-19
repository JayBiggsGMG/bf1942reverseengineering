// Function: FUN_0053bdc0
// Address: 0053bdc0


/* WARNING: Type propagation algorithm not settling */

void __fastcall FUN_0053bdc0(int *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int **ppiVar6;
  uint local_50;
  int *local_48 [13];
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  piVar3 = (int *)param_1[0x13];
  if ((param_1[0x79] == 0) || (param_1[0x7a] - param_1[0x79] >> 2 == 0)) {
    local_48[1] = piVar3;
    if ((*(int *)((int)piVar3 + 0x378) != 0) &&
       (local_48[0] = (int *)((*(int *)((int)piVar3 + 0x37c) - *(int *)((int)piVar3 + 0x378)) / 0xc)
       , local_48[0] != (int *)0x0)) {
      local_50 = 0;
      while( true ) {
        if (*(int *)((int)piVar3 + 0x378) == 0) {
          return;
        }
        if ((uint)((*(int *)((int)piVar3 + 0x37c) - *(int *)((int)piVar3 + 0x378)) / 0xc) <=
            local_50) break;
        local_48[0] = (int *)(**(code **)(*(int *)param_1[0x70] + 0x2c))();
        if (((local_48[0] != (int *)0x0) && (FUN_0048c140(local_48), local_48[0] != (int *)0x0)) &&
           (piVar1 = (int *)(**(code **)(*local_48[0] + 8))(DAT_008dcbe8), piVar1 != (int *)0x0)) {
          (**(code **)(*param_1 + 0x7c))(piVar1);
          puVar2 = (undefined4 *)FUN_00403db0();
          ppiVar6 = local_48;
          for (iVar4 = 0x10; ppiVar6 = (int **)((int)ppiVar6 + 4), iVar4 != 0; iVar4 = iVar4 + -1) {
            *ppiVar6 = (int *)*puVar2;
            puVar2 = puVar2 + 1;
          }
          puVar2 = (undefined4 *)(local_48[0][0xde] + local_50);
          uStack_14 = *puVar2;
          uStack_10 = puVar2[1];
          uStack_c = puVar2[2];
          (**(code **)(*piVar1 + 0x74))(local_48 + 1);
          (**(code **)(*piVar1 + 0x10))();
          (**(code **)(*piVar1 + 0x28))(2,0);
          piVar3 = local_48[1];
        }
        local_50 = local_50 + 1;
      }
      return;
    }
    local_48[1] = (int *)(**(code **)(*(int *)param_1[0x70] + 0x2c))();
    if (((local_48[1] != (int *)0x0) && (FUN_0048c140(local_48 + 1), local_48[1] != (int *)0x0)) &&
       (piVar3 = (int *)(**(code **)(*local_48[1] + 8))(DAT_008dcbe8), piVar3 != (int *)0x0)) {
      (**(code **)(*param_1 + 0x7c))(piVar3);
      puVar2 = (undefined4 *)FUN_00403db0();
      iVar4 = *piVar3;
      ppiVar6 = local_48;
      for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
        *ppiVar6 = (int *)*puVar2;
        puVar2 = puVar2 + 1;
        ppiVar6 = ppiVar6 + 1;
      }
      (**(code **)(iVar4 + 0x74))(local_48);
      (**(code **)(*piVar3 + 0x10))();
      (**(code **)(*piVar3 + 0x28))(2,0);
    }
  }
  return;
}


