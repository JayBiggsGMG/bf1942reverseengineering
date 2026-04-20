/*
 * Program: BF1942_r.exe
 * Function: FUN_005b32e4
 * Entry: 005b32e4
 * Naming: address-based
 */


void FUN_005b32e4(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  uint uVar5;
  int *in_ECX;
  undefined4 *puVar6;
  undefined4 local_58 [12];
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  int *local_18;
  int local_14;
  int local_10;
  uint local_c;
  int local_8;
  
  local_14 = in_ECX[0x13];
  local_18 = in_ECX;
  iVar2 = thunk_FUN_0049cdff();
  if (iVar2 == 0) {
    local_c = 0;
    iVar2 = FUN_00574c54();
    if (iVar2 != 0) {
      local_8 = 0;
      do {
        local_10 = (**(code **)(*(int *)in_ECX[0x71] + 0x2c))();
        if (local_10 != 0) {
          FUN_004e1030(&local_10);
          piVar3 = (int *)thunk_FUN_0042029c();
          if (piVar3 != (int *)0x0) {
            (**(code **)(*in_ECX + 0x7c))(piVar3);
            puVar4 = (undefined4 *)thunk_FUN_0041d2fd();
            iVar1 = local_14;
            puVar6 = local_58;
            for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
              *puVar6 = *puVar4;
              puVar4 = puVar4 + 1;
              puVar6 = puVar6 + 1;
            }
            puVar4 = (undefined4 *)(*(int *)(iVar1 + 0x378) + local_8);
            local_28 = *puVar4;
            uStack_24 = puVar4[1];
            uStack_20 = puVar4[2];
            (**(code **)(*piVar3 + 0x74))(local_58);
            (**(code **)(*piVar3 + 0x10))();
            in_ECX = local_18;
          }
        }
        local_c = local_c + 1;
        local_8 = local_8 + 0xc;
        uVar5 = FUN_00574c54();
      } while (local_c < uVar5);
    }
  }
  return;
}


