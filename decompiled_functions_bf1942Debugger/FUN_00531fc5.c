/*
 * Program: BF1942_r.exe
 * Function: FUN_00531fc5
 * Entry: 00531fc5
 * Naming: address-based
 */


void FUN_00531fc5(void)

{
  float fVar1;
  int iVar2;
  float *pfVar3;
  int *piVar4;
  float *pfVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_5c [28];
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  undefined4 local_10;
  float local_c;
  int *local_8;
  
  local_28 = 100000.0;
  local_24 = 100000.0;
  local_20 = 100000.0;
  local_1c = -100000.0;
  local_18 = -100000.0;
  local_14 = -100000.0;
  iVar2 = (**(code **)(*DAT_00c285d4 + 0x28))();
  local_8 = (int *)**(int **)(iVar2 + 4);
  if (local_8 != *(int **)(iVar2 + 4)) {
    do {
      if ((*(byte *)((int)*(int **)((int)local_8 + 0x10) + 6) & 4) != 0) {
        pfVar3 = (float *)(**(code **)(**(int **)((int)local_8 + 0x10) + 0x34))();
        fVar1 = *pfVar3;
        local_30 = pfVar3[1];
        local_2c = pfVar3[2];
        if (fVar1 <= local_28) {
          local_28 = fVar1;
        }
        if (local_30 <= local_24) {
          local_24 = local_30;
        }
        if (local_2c <= local_20) {
          local_20 = local_2c;
        }
        if (local_1c < fVar1) {
          local_1c = fVar1;
        }
        if (local_18 < local_30) {
          local_18 = local_30;
        }
        if (local_14 < local_2c) {
          local_14 = local_2c;
        }
      }
      thunk_FUN_0042936f();
    } while (local_8 != (int *)*(int *)(iVar2 + 4));
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_5c,"track");
  piVar4 = (int *)(**(code **)(*DAT_00c285d4 + 0x10))(local_5c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_5c);
  if (piVar4 != (int *)0x0) {
    local_8 = (int *)FUN_0057b8a4();
    pfVar3 = (float *)(**(code **)(*local_8 + 0x1c))();
    pfVar5 = (float *)(**(code **)(*piVar4 + 0x34))();
    local_40 = *pfVar3 + *pfVar5;
    local_3c = pfVar5[1] + pfVar3[1];
    local_38 = pfVar5[2] + pfVar3[2];
    if (local_40 <= local_28) {
      local_28 = local_40;
    }
    if (local_3c <= local_24) {
      local_24 = local_3c;
    }
    if (local_38 <= local_20) {
      local_20 = local_38;
    }
    local_34 = local_40;
    local_30 = local_3c;
    local_2c = local_38;
    iVar2 = (**(code **)(*local_8 + 0x1c))();
    pfVar3 = (float *)(**(code **)(*piVar4 + 0x34))();
    local_2c = pfVar3[2] + *(float *)(iVar2 + 0x14);
    local_30 = pfVar3[1] + *(float *)(iVar2 + 0x10);
    local_34 = *(float *)(iVar2 + 0xc) + *pfVar3;
    thunk_FUN_0046e30f(&local_34);
    if (local_1c < local_40) {
      local_1c = local_40;
    }
    if (local_18 < local_3c) {
      local_18 = local_3c;
    }
    if (local_14 < local_38) {
      local_14 = local_38;
    }
  }
  local_38 = local_18 + 500.0;
  local_40 = local_24;
  local_3c = local_18;
  local_c = local_1c;
  local_8 = (int *)local_14;
  local_18 = local_28;
  local_14 = local_20;
  (**(code **)(*DAT_00c285d4 + 0xc))(&local_18,&local_c,local_10,&local_40);
  return;
}


