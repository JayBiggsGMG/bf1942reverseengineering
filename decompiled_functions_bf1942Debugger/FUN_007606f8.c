/*
 * Program: BF1942_r.exe
 * Function: FUN_007606f8
 * Entry: 007606f8
 * Naming: address-based
 */


void FUN_007606f8(void)

{
  float fVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  float *pfVar5;
  int in_ECX;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  float10 fVar9;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_e4 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_c8 [36];
  float local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  float local_80 [9];
  int local_5c [8];
  float local_3c;
  float local_38;
  float local_30;
  float local_2c;
  float local_28;
  undefined4 *local_24;
  int local_20;
  int local_1c;
  int local_18;
  undefined4 *local_14;
  undefined4 *local_10;
  undefined4 *local_c;
  undefined4 *local_8;
  
  local_80[0] = 1.0;
  local_80[1] = 0.0;
  local_80[2] = 0.0;
  local_80[3] = 0.0;
  local_90 = 0xffffff00;
  local_8c = 0xffffff00;
  local_88 = 0xffffff00;
  local_80[4] = 1.0;
  local_84 = 0xffffff00;
  local_8 = (undefined4 *)(in_ECX + 4);
  local_80[5] = 0.0;
  local_5c[0] = 1;
  local_5c[1] = 2;
  local_5c[2] = 2;
  local_80[6] = 0.0;
  local_5c[3] = 0;
  local_5c[4] = 0;
  local_5c[5] = 1;
  local_80[7] = 0.0;
  local_5c[6] = 0;
  local_5c[7] = 1;
  local_a0 = 0xffff0000;
  local_80[8] = 1.0;
  local_9c = 0xff00ff00;
  local_98 = 0xff0000ff;
  local_94 = 0xff00ffff;
  local_20 = 2;
  local_10 = &local_a0;
  do {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_e4,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_c8,"");
    (**(code **)(*DAT_00c549c4 + 0x14))(local_c8,0,0,local_e4);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_c8);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_e4);
    local_c = (undefined4 *)0x4;
    puVar8 = local_8;
    do {
      uVar4 = (**(code **)(*DAT_00c549c4 + 0x1c))(1,0x41,0x40);
      *puVar8 = uVar4;
      puVar8 = puVar8 + 1;
      local_c = (undefined4 *)((int)local_c + -1);
    } while (local_c != (undefined4 *)0x0);
    local_24 = puVar8;
    (**(code **)(*DAT_00c549c4 + 0x18))();
    local_c = local_10;
    local_18 = 0;
    local_14 = local_8;
    do {
      (**(code **)(*(int *)*local_14 + 0xc))(&local_1c,0,0x400);
      iVar2 = local_5c[local_18 * 2 + 1];
      iVar3 = local_5c[local_18 * 2];
      local_8 = (undefined4 *)0x0;
      iVar6 = 0;
      do {
        local_10 = (undefined4 *)((float)(int)local_8 * 0.0997331);
        fVar9 = (float10)thunk_FUN_0049a05d(local_10);
        local_30 = (float)(fVar9 * (float10)local_80[iVar2 * 3]);
        local_2c = (float)(fVar9 * (float10)local_80[iVar2 * 3 + 1]);
        local_28 = (float)(fVar9 * (float10)local_80[iVar2 * 3 + 2]);
        fVar9 = (float10)FUN_00568715(local_10);
        pfVar5 = (float *)(local_1c + iVar6);
        local_8 = (undefined4 *)((int)local_8 + 1);
        iVar7 = iVar6 + 0x10;
        local_3c = (float)(fVar9 * (float10)local_80[iVar3 * 3]);
        fVar1 = local_80[iVar3 * 3 + 1];
        local_38 = (float)(fVar9 * (float10)fVar1);
        local_a4 = (float)(fVar9 * (float10)local_80[iVar3 * 3 + 2] + (float10)local_28);
        *pfVar5 = (float)(fVar9 * (float10)local_80[iVar3 * 3]) + local_30;
        pfVar5[2] = local_a4;
        pfVar5[1] = (float)(fVar9 * (float10)fVar1) + local_2c;
        *(undefined4 *)(iVar6 + 0xc + local_1c) = *local_c;
        iVar6 = iVar7;
      } while (iVar7 < 0x400);
      (**(code **)(*(int *)*local_14 + 0x10))(1);
      local_18 = local_18 + 1;
      local_c = local_c + 1;
      local_14 = local_14 + 1;
    } while (local_18 < 4);
    local_20 = local_20 + -1;
    local_8 = local_24;
    local_10 = local_c;
  } while (local_20 != 0);
  return;
}


