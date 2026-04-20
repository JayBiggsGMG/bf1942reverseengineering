/*
 * Program: BF1942_r.exe
 * Function: FUN_0070c9d7
 * Entry: 0070c9d7
 * Naming: address-based
 */


void FUN_0070c9d7(void)

{
  float fVar1;
  undefined4 uVar2;
  int in_ECX;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_90 [28];
  float local_74;
  undefined4 local_70;
  float fStack_6c;
  int local_68;
  int iStack_64;
  undefined4 uStack_60;
  float local_5c;
  float local_58;
  float local_54;
  undefined4 local_50;
  float local_4c;
  int local_44;
  int local_40;
  float local_38;
  float local_34;
  int local_30;
  int local_2c;
  int local_24;
  int local_20;
  undefined4 local_1c;
  float local_18;
  uint local_14;
  uint local_10;
  undefined4 *local_c;
  undefined4 *local_8;
  
  local_10 = *(uint *)(in_ECX + 0x9c);
  puVar4 = *(undefined4 **)(in_ECX + 0xa0);
  local_30 = in_ECX;
  local_8 = puVar4;
  FUN_006dbf3f(0);
  local_c = (undefined4 *)0x0;
  if (puVar4 != (undefined4 *)0x0) {
    do {
      local_14 = 0;
      if (local_10 != 0) {
        local_18 = (float)(int)(local_10 - 1);
        if ((int)(local_10 - 1) < 0) {
          local_18 = local_18 + 4.2949673e+09;
        }
        local_34 = (float)(int)local_c;
        if ((int)local_c < 0) {
          local_34 = local_34 + 4.2949673e+09;
        }
        local_2c = (int)puVar4 - 1;
        fVar1 = (float)local_2c;
        if (local_2c < 0) {
          fVar1 = fVar1 + 4.2949673e+09;
        }
        local_34 = local_34 / fVar1;
        local_50 = 0;
        local_4c = (local_34 + local_34) - 1.0;
        local_24 = 0;
        local_20 = 0x3f800000;
        local_1c = 0x3f800000;
        do {
          local_5c = (float)(int)local_14;
          if ((int)local_14 < 0) {
            local_5c = local_5c + 4.2949673e+09;
          }
          local_5c = local_5c / local_18;
          local_74 = (local_5c + local_5c) - 1.0;
          local_70 = local_50;
          fStack_6c = local_4c;
          local_68 = local_24;
          iStack_64 = local_20;
          uStack_60 = local_1c;
          local_58 = local_34;
          local_54 = local_74;
          local_38 = local_5c;
          FUN_006dcc18(&local_74);
          local_14 = local_14 + 1;
          puVar4 = local_8;
          in_ECX = local_30;
        } while (local_14 < local_10);
      }
      local_c = (undefined4 *)((int)local_c + 1);
    } while (local_c < puVar4);
  }
  FUN_004f061e(0);
  local_18 = (float)((int)puVar4 - 1);
  local_c = (undefined4 *)0x0;
  if (local_18 != 0.0) {
    do {
      uVar5 = 0;
      if (local_10 != 1) {
        iVar6 = ((int)local_c + 1U) * local_10;
        iVar3 = (int)local_c * local_10;
        do {
          local_8 = (undefined4 *)(uVar5 + iVar3);
          FUN_004f469d(&local_8);
          local_8 = (undefined4 *)(uVar5 + iVar6);
          FUN_004f469d(&local_8);
          local_8 = (undefined4 *)(uVar5 + 1 + iVar3);
          FUN_004f469d(&local_8);
          local_8 = (undefined4 *)(uVar5 + iVar6);
          FUN_004f469d(&local_8);
          local_8 = (undefined4 *)(uVar5 + 1 + iVar6);
          FUN_004f469d(&local_8);
          local_8 = (undefined4 *)(uVar5 + 1 + iVar3);
          FUN_004f469d(&local_8);
          uVar5 = uVar5 + 1;
          in_ECX = local_30;
        } while (uVar5 < local_10 - 1);
      }
      local_c = (undefined4 *)((int)local_c + 1);
    } while (local_c < (uint)local_18);
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &local_70,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_90,"");
  (**(code **)(*DAT_00c549c4 + 0x14))(local_90,0,0,&local_70);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_90);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &local_70);
  if (local_44 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = local_40 - local_44 >> 5;
  }
  local_8 = (undefined4 *)(in_ECX + 0x94);
  uVar2 = (**(code **)(*DAT_00c549c4 + 0x1c))(1,0x411,iVar3);
  FUN_006316d7(uVar2);
  if (local_24 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = local_20 - local_24 >> 1;
  }
  uVar2 = (**(code **)(*DAT_00c549c4 + 0x20))(1,0,iVar3);
  FUN_00631711(uVar2);
  (**(code **)(*DAT_00c549c4 + 0x18))();
  (**(code **)(*(int *)*local_8 + 0x14))(local_44,0,0);
  (**(code **)(**(int **)(in_ECX + 0x98) + 0x14))(local_24,0,0);
  FUN_004f2ec5();
  FUN_006dcb72();
  return;
}


