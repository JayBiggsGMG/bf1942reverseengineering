/*
 * Program: BF1942_r.exe
 * Function: FUN_006416ff
 * Entry: 006416ff
 * Naming: address-based
 */


undefined4 FUN_006416ff(void)

{
  int iVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar2;
  int iVar3;
  undefined4 uVar4;
  int in_ECX;
  undefined1 local_b8 [48];
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_78 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_5c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  int local_18;
  int *local_14;
  int local_10;
  int local_c;
  int local_8;
  
  local_18 = in_ECX;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_40,"terrainMarker");
  local_14 = (int *)(**(code **)(*DAT_00c285d8 + 0x2c))(local_40);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
  if (local_14 == (int *)0x0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_5c,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_40,"Engine\\ToolTerrain\\Editor.cpp");
    iVar1 = FUN_006018db(4,local_40,0x186,local_5c);
    pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_00601cbf(local_78,"terrainMarker.con Template not found");
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),pbVar2);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_78);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_5c);
  }
  else {
    DAT_00c56938 = thunk_FUN_00494ed3(in_ECX * in_ECX * 4);
    if (DAT_00c56938 != 0) {
      local_c = 0;
      if (0 < in_ECX) {
        local_10 = 0;
        do {
          local_8 = 0;
          iVar1 = local_10;
          do {
            iVar3 = FUN_006df25b(local_8,local_c);
            if (iVar3 < 1) {
              *(undefined4 *)(iVar1 + DAT_00c56938) = 0;
            }
            else {
              uVar4 = (**(code **)(*local_14 + 0x2c))();
              *(undefined4 *)(iVar1 + DAT_00c56938) = uVar4;
              thunk_FUN_0042aa27();
              thunk_FUN_0042af41();
              local_24 = 0x45000000;
              local_1c = 0x45000000;
              local_20 = 0x42c80000;
              local_88 = 0x45000000;
              uStack_84 = 0x42c80000;
              uStack_80 = 0x45000000;
              (**(code **)(**(int **)(iVar1 + DAT_00c56938) + 0x40))(local_b8);
              (**(code **)(**(int **)(iVar1 + DAT_00c56938) + 0x10))();
              in_ECX = local_18;
            }
            local_8 = local_8 + 1;
            iVar1 = iVar1 + 4;
          } while (local_8 < in_ECX);
          local_c = local_c + 1;
          local_10 = local_10 + in_ECX * 4;
        } while (local_c < in_ECX);
      }
      return 1;
    }
  }
  return 0;
}


