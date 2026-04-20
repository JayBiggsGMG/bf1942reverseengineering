/*
 * Program: BF1942_r.exe
 * Function: FUN_008d0265
 * Entry: 008d0265
 * Naming: address-based
 */


void FUN_008d0265(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  int iVar4;
  undefined4 local_5c [2];
  undefined4 local_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  int local_20;
  int local_1c;
  undefined4 local_18;
  uint local_14;
  int local_10;
  uint local_c;
  int local_8;
  
  local_8 = **(int **)(in_ECX + 4);
  local_20 = in_ECX;
  if ((int *)local_8 != *(int **)(in_ECX + 4)) {
    do {
      uVar2 = FUN_00574c54();
      if (2 < uVar2) {
        FUN_008cfe8d();
      }
      FUN_008cc8d6();
    } while (local_8 != *(int *)(in_ECX + 4));
  }
  local_8 = **(int **)(in_ECX + 4);
  if ((int *)local_8 != *(int **)(in_ECX + 4)) {
    do {
      iVar1 = *(int *)(local_8 + 0x10);
      local_1c = iVar1;
      uVar2 = FUN_00574c54();
      if (2 < uVar2) {
        local_c = 0;
        iVar3 = thunk_FUN_0049cdff();
        iVar4 = iVar1;
        if (iVar3 != 0) {
          do {
            local_18 = (**(code **)(**(int **)(*(int *)(iVar4 + 4) + local_c * 4) + 0x3c))();
            iVar3 = *(int *)(iVar1 + 0x14);
            local_5c[0] = 0;
            local_54 = 0;
            local_50 = 0;
            local_48 = 0;
            thunk_FUN_0046e39e(iVar3,local_5c);
            thunk_FUN_0046e39e(iVar3 + 0xc,&local_50);
            local_14 = 2;
            uVar2 = FUN_00574c54();
            if (2 < uVar2) {
              local_38 = local_5c[0];
              local_34 = local_54;
              local_10 = 0x18;
              do {
                local_44 = 0;
                local_40 = 0;
                local_3c = 0;
                thunk_FUN_0046e39e(*(int *)(iVar1 + 0x14) + local_10,&local_44);
                local_28 = local_44;
                local_24 = local_3c;
                local_30 = local_50;
                local_2c = local_48;
                FUN_008cedcc(&local_28,param_1,0);
                local_14 = local_14 + 1;
                local_10 = local_10 + 0xc;
                local_50 = local_44;
                uStack_4c = local_40;
                local_48 = local_3c;
                uVar2 = FUN_00574c54();
                iVar4 = local_1c;
              } while (local_14 < uVar2);
            }
            local_c = local_c + 1;
            uVar2 = thunk_FUN_0049cdff();
            in_ECX = local_20;
          } while (local_c < uVar2);
        }
      }
      FUN_008cc8d6();
    } while (local_8 != *(int *)(in_ECX + 4));
  }
  return;
}


