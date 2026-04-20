/*
 * Program: BF1942_r.exe
 * Function: FUN_00725c00
 * Entry: 00725c00
 * Naming: address-based
 */


void FUN_00725c00(void)

{
  float *pfVar1;
  float fVar2;
  bool bVar3;
  undefined4 uVar4;
  int iVar5;
  int in_ECX;
  uint uVar6;
  undefined4 *puVar7;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_9c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_80 [28];
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c [3];
  undefined4 *local_10;
  int local_c;
  int local_8;
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_9c,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_80,"");
  (**(code **)(*DAT_00c549c4 + 0x14))(local_80,0,0,local_9c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_80);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_9c);
  local_8 = 2;
  puVar7 = (undefined4 *)(in_ECX + 8);
  do {
    uVar4 = (**(code **)(*DAT_00c549c4 + 0x1c))(1,0x41,0x30);
    *puVar7 = uVar4;
    puVar7 = puVar7 + 1;
    local_8 = local_8 + -1;
  } while (local_8 != 0);
  (**(code **)(*DAT_00c549c4 + 0x18))();
  local_8 = 0;
  local_1c[0] = -NAN;
  local_1c[1] = -NAN;
  local_10 = (undefined4 *)(in_ECX + 8);
  do {
    (**(code **)(*(int *)*local_10 + 0xc))(&local_c,0,0x300);
    fVar2 = -1.0;
    uVar6 = 0;
    bVar3 = false;
    iVar5 = 0;
    do {
      local_64 = fVar2;
      if (bVar3) {
        local_64 = 1.0;
      }
      local_60 = fVar2;
      if ((uVar6 & 2) != 0) {
        local_60 = 1.0;
      }
      local_5c = fVar2;
      if ((uVar6 & 4) != 0) {
        local_5c = 1.0;
      }
      local_1c[2] = local_5c;
      pfVar1 = (float *)(iVar5 + local_c);
      uVar6 = uVar6 + 1;
      bVar3 = (bool)(bVar3 ^ 1);
      *pfVar1 = local_64;
      pfVar1[1] = local_60;
      local_28 = local_64 * 0.8;
      pfVar1[2] = local_5c;
      pfVar1 = (float *)(iVar5 + 0x10 + local_c);
      *pfVar1 = local_28;
      pfVar1[1] = local_60;
      local_54 = local_60 * 0.8;
      pfVar1[2] = local_5c;
      pfVar1 = (float *)(iVar5 + 0x20 + local_c);
      *pfVar1 = local_64;
      pfVar1[1] = local_60;
      pfVar1[2] = local_5c;
      local_44 = local_5c * 0.8;
      pfVar1 = (float *)(iVar5 + 0x30 + local_c);
      *pfVar1 = local_64;
      pfVar1[1] = local_54;
      pfVar1[2] = local_5c;
      pfVar1 = (float *)(iVar5 + 0x40 + local_c);
      *pfVar1 = local_64;
      pfVar1[1] = local_60;
      pfVar1[2] = local_5c;
      pfVar1 = (float *)(iVar5 + 0x50 + local_c);
      *pfVar1 = local_64;
      pfVar1[1] = local_60;
      iVar5 = iVar5 + 0x60;
      pfVar1[2] = local_44;
    } while (iVar5 < 0x300);
    fVar2 = local_1c[local_8];
    iVar5 = 0;
    do {
      *(float *)(iVar5 + 0xc + local_c) = fVar2;
      iVar5 = iVar5 + 0x10;
    } while (iVar5 < 0x300);
    local_58 = local_64;
    local_50 = local_5c;
    local_4c = local_64;
    local_48 = local_60;
    local_40 = local_64;
    local_3c = local_60;
    local_38 = local_5c;
    local_34 = local_64;
    local_30 = local_60;
    local_2c = local_5c;
    local_24 = local_60;
    local_20 = local_5c;
    (**(code **)(*(int *)*local_10 + 0x10))(1);
    local_8 = local_8 + 1;
    local_10 = local_10 + 1;
  } while (local_8 < 2);
  return;
}


