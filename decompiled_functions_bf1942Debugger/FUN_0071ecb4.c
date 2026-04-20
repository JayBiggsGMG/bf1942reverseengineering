/*
 * Program: BF1942_r.exe
 * Function: FUN_0071ecb4
 * Entry: 0071ecb4
 * Naming: address-based
 */


undefined4 FUN_0071ecb4(uint param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined1 local_2c [8];
  undefined4 local_24;
  uint local_20;
  undefined4 local_1c;
  undefined4 local_18;
  uint local_14;
  int local_10;
  undefined4 local_c;
  
  local_c = FUN_0071aa4f();
  iVar1 = param_1;
  FUN_0071ea36(param_1);
  param_1 = FUN_0050cb7f();
  uVar6 = 0;
  iVar2 = FUN_0050cb7f();
  if (iVar2 != 0) {
    local_30 = 0;
    do {
      local_14 = uVar6 + 1;
      FUN_0071a98c(*(undefined4 *)(*(int *)(iVar1 + 4) + uVar6 * 4),
                   *(undefined4 *)(*(int *)(iVar1 + 4) + (local_14 % param_1) * 4));
      local_38 = local_1c;
      local_34 = local_18;
      piVar3 = (int *)FUN_0071d21a(local_2c,&local_38);
      iVar2 = *piVar3;
      if ((char)piVar3[1] != '\0') {
        local_10 = thunk_FUN_00494e6c(0x10);
        iVar4 = 0;
        if (local_10 != 0) {
          FUN_0071bc5d(0);
          iVar4 = local_10;
        }
        *(int *)(iVar2 + 0x14) = iVar4;
      }
      local_24 = local_c;
      local_20 = uVar6;
      FUN_0071d89b(&local_24);
      uVar6 = local_14;
      uVar5 = FUN_0050cb7f();
    } while (uVar6 < uVar5);
  }
  param_1 = param_1 & 0xffffff;
  thunk_FUN_004b285e((int)&param_1 + 3);
  return local_c;
}


