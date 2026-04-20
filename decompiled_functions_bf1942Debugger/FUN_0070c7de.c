/*
 * Program: BF1942_r.exe
 * Function: FUN_0070c7de
 * Entry: 0070c7de
 * Naming: address-based
 */


void FUN_0070c7de(void)

{
  uint uVar1;
  float fVar2;
  undefined4 uVar3;
  int in_ECX;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined1 local_78 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_74 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_58 [32];
  int local_38;
  int local_28;
  int local_24;
  int local_1c;
  int local_18;
  float local_14;
  float local_10;
  uint local_c;
  uint local_8;
  
  uVar6 = *(uint *)(in_ECX + 0x9c);
  uVar1 = *(uint *)(in_ECX + 0xa0);
  local_1c = in_ECX;
  FUN_006dbf3f(0);
  local_c = 0;
  if (uVar1 != 0) {
    do {
      local_8 = 0;
      if (uVar6 != 0) {
        local_14 = (float)(int)local_c;
        if ((int)local_c < 0) {
          local_14 = local_14 + 4.2949673e+09;
        }
        fVar2 = (float)(int)(uVar1 - 1);
        if ((int)(uVar1 - 1) < 0) {
          fVar2 = fVar2 + 4.2949673e+09;
        }
        local_14 = local_14 / fVar2;
        local_18 = uVar6 - 1;
        local_10 = (float)local_18;
        if (local_18 < 0) {
          local_10 = local_10 + 4.2949673e+09;
        }
        do {
          FUN_0070c58d();
          fVar2 = (float)(int)local_8;
          if ((int)local_8 < 0) {
            fVar2 = fVar2 + 4.2949673e+09;
          }
          FUN_0070c455(fVar2 / local_10,local_14);
          FUN_006dcc18(local_78);
          local_8 = local_8 + 1;
        } while (local_8 < uVar6);
      }
      local_c = local_c + 1;
    } while (local_c < uVar1);
  }
  FUN_006dbf3f(0);
  if (uVar1 - 1 != 0) {
    uVar4 = uVar6 - 1;
    local_10 = (float)(uVar6 * 0x20);
    local_c = local_38 + 0x20;
    iVar5 = (int)local_10 + local_38;
    local_18 = uVar4;
    local_14 = (float)(uVar1 - 1);
    do {
      uVar6 = local_c;
      iVar7 = iVar5;
      if (uVar4 != 0) {
        do {
          local_8 = uVar4;
          FUN_006dcc18(uVar6 - 0x20);
          FUN_006dcc18(iVar7);
          FUN_006dcc18(uVar6);
          FUN_006dcc18(iVar7);
          FUN_006dcc18(iVar7 + 0x20);
          FUN_006dcc18(uVar6);
          uVar6 = uVar6 + 0x20;
          iVar7 = iVar7 + 0x20;
          uVar4 = local_8 + -1;
        } while (local_8 + -1 != 0);
        local_8 = 0;
        uVar4 = local_18;
      }
      iVar5 = iVar5 + (int)local_10;
      local_c = local_c + (int)local_10;
      local_14 = (float)((int)local_14 + -1);
    } while (local_14 != 0.0);
    local_14 = 0.0;
    in_ECX = local_1c;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_74,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58,"");
  (**(code **)(*DAT_00c549c4 + 0x14))(local_58,0,0,local_74);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_74);
  if (local_28 == 0) {
    iVar5 = 0;
  }
  else {
    iVar5 = local_24 - local_28 >> 5;
  }
  uVar3 = (**(code **)(*DAT_00c549c4 + 0x1c))(1,0x411,iVar5);
  FUN_006316d7(uVar3);
  (**(code **)(*DAT_00c549c4 + 0x18))();
  (**(code **)(**(int **)(in_ECX + 0x90) + 0x14))(local_28,0,0);
  FUN_006dcb72();
  FUN_006dcb72();
  return;
}


