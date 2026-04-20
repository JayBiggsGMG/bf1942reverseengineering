/*
 * Program: BF1942_r.exe
 * Function: FUN_005b3190
 * Entry: 005b3190
 * Naming: address-based
 */


void FUN_005b3190(void)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  uint uVar4;
  int *in_ECX;
  int iVar5;
  undefined4 *puVar6;
  undefined4 local_58 [12];
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  int local_18;
  int local_14;
  uint local_10;
  int local_c;
  int *local_8;
  
  local_18 = in_ECX[0x13];
  local_8 = in_ECX;
  iVar1 = thunk_FUN_0049cdff();
  if (iVar1 == 0) {
    iVar1 = FUN_00574c54();
    if (iVar1 == 0) {
      local_18 = (**(code **)(*(int *)in_ECX[0x70] + 0x2c))();
      if (local_18 != 0) {
        FUN_004e1030(&local_18);
        piVar2 = (int *)thunk_FUN_0042029c();
        if (piVar2 != (int *)0x0) {
          (**(code **)(*in_ECX + 0x7c))(piVar2);
          puVar3 = (undefined4 *)thunk_FUN_0041d2fd();
          iVar1 = *piVar2;
          puVar6 = local_58;
          for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
            *puVar6 = *puVar3;
            puVar3 = puVar3 + 1;
            puVar6 = puVar6 + 1;
          }
          (**(code **)(iVar1 + 0x74))(local_58);
          (**(code **)(*piVar2 + 0x10))();
          (**(code **)(*piVar2 + 0x28))(2,0);
        }
      }
    }
    else {
      local_10 = 0;
      iVar1 = FUN_00574c54();
      if (iVar1 != 0) {
        local_c = 0;
        do {
          local_14 = (**(code **)(*(int *)in_ECX[0x70] + 0x2c))();
          if (local_14 != 0) {
            FUN_004e1030(&local_14);
            piVar2 = (int *)thunk_FUN_0042029c();
            in_ECX = local_8;
            if (piVar2 != (int *)0x0) {
              (**(code **)(*local_8 + 0x7c))(piVar2);
              puVar3 = (undefined4 *)thunk_FUN_0041d2fd();
              iVar5 = local_18;
              puVar6 = local_58;
              for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
                *puVar6 = *puVar3;
                puVar3 = puVar3 + 1;
                puVar6 = puVar6 + 1;
              }
              puVar3 = (undefined4 *)(*(int *)(iVar5 + 0x378) + local_c);
              local_28 = *puVar3;
              uStack_24 = puVar3[1];
              uStack_20 = puVar3[2];
              (**(code **)(*piVar2 + 0x74))(local_58);
              (**(code **)(*piVar2 + 0x10))();
              (**(code **)(*piVar2 + 0x28))(2,0);
              in_ECX = local_8;
            }
          }
          local_10 = local_10 + 1;
          local_c = local_c + 0xc;
          uVar4 = FUN_00574c54();
        } while (local_10 < uVar4);
      }
    }
  }
  return;
}


