/*
 * Program: BF1942_r.exe
 * Function: FUN_00512555
 * Entry: 00512555
 * Naming: address-based
 */


undefined4
FUN_00512555(float param_1,float param_2,float param_3,float param_4,float param_5,float param_6)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  float *pfVar5;
  int in_ECX;
  undefined4 *puVar6;
  float *pfVar7;
  undefined4 local_a0 [12];
  float local_70;
  float fStack_6c;
  float fStack_68;
  float local_60;
  float fStack_5c;
  float fStack_58;
  float local_54;
  float fStack_50;
  float fStack_4c;
  undefined1 local_48 [4];
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined **local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  float local_14;
  float local_10;
  float local_c;
  int local_8;
  
  local_34 = thunk_FUN_0046e067();
  local_44 = 0;
  local_8 = 0;
  local_40 = 0;
  local_3c = 0;
  local_2c = 0;
  local_28 = 0;
  local_24 = 0;
  local_38 = &PTR_FUN_00b395d0;
  local_30 = 0x200;
  (**(code **)(*DAT_00c285d4 + 0x48))
            (&local_8,&local_44,&local_2c,local_48,&param_1,&param_4,&local_38);
  if ((local_8 == 0) || (local_8 == in_ECX)) {
    iVar3 = (**(code **)(*DAT_00c54448 + 8))(0xb54616fc);
    if (iVar3 != 0) {
      puVar4 = (undefined4 *)thunk_FUN_0041d2fd();
      puVar6 = local_a0;
      for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar6 = *puVar4;
        puVar4 = puVar4 + 1;
        puVar6 = puVar6 + 1;
      }
      local_20 = 0;
      local_1c = 0;
      local_18 = 0;
      local_70 = param_1;
      fStack_6c = param_2;
      fStack_68 = param_3;
      if (0.0 <= param_5) {
        local_14 = param_1;
        local_10 = param_2;
        local_c = param_3;
        pfVar7 = &param_4;
        pfVar5 = &local_14;
      }
      else {
        local_54 = -param_4;
        fStack_50 = -param_5;
        pfVar7 = &local_54;
        fStack_4c = -param_6;
        pfVar5 = &local_60;
        local_60 = param_1 - param_4;
        fStack_5c = param_2 - param_5;
        fStack_58 = param_3 - param_6;
        local_14 = local_60;
        local_10 = fStack_5c;
        local_c = fStack_58;
      }
      cVar1 = thunk_FUN_0046e32e(pfVar5,pfVar7,&local_20);
      if (cVar1 == '\x01') {
        return 0;
      }
    }
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


