/*
 * Program: BF1942_r.exe
 * Function: FUN_008a109f
 * Entry: 008a109f
 * Naming: address-based
 */


undefined4 FUN_008a109f(void)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *this;
  uint uVar5;
  int iVar6;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_5c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  undefined1 local_24 [12];
  int local_18 [3];
  int local_c;
  int local_8;
  
  local_8 = 0;
  if (0 < DAT_00d34b74) {
    do {
      local_c = 0;
      if (0 < DAT_00d34b7c) {
        local_18[1] = 0;
        local_18[2] = local_8;
        do {
          local_18[0] = local_c;
          uVar5 = 0;
          while( true ) {
            FUN_0089f3f7(local_18);
            uVar1 = FUN_0089f2c0();
            if (uVar1 <= uVar5) break;
            FUN_008a0d55(local_24,local_18,uVar5);
            piVar2 = (int *)FUN_008d2508();
            iVar3 = (**(code **)(*piVar2 + 0xc))(local_24);
            if (iVar3 != 0) {
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_40,"");
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_5c,"AI\\AIPathfinding.cpp");
              iVar3 = FUN_006018db(0,local_5c,0x16c,local_40);
              std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                              "Strategic position is invalid");
              FUN_008a0bb7();
              FUN_00601a5c();
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_5c);
              this = local_40;
              goto LAB_008a1289;
            }
            uVar5 = uVar5 + 1;
          }
          local_c = local_c + 0x40;
        } while (local_c < DAT_00d34b7c);
      }
      local_8 = local_8 + 0x40;
    } while (local_8 < DAT_00d34b74);
  }
  iVar3 = 0;
  if (0 < DAT_00d34b74) {
    do {
      iVar6 = 0;
      if (0 < DAT_00d34b7c) {
        do {
          local_18[1] = 0;
          local_18[0] = iVar6;
          local_18[2] = iVar3;
          iVar4 = FUN_008dd8c1(local_18);
          if (iVar4 != -1) {
            piVar2 = (int *)FUN_008d2508();
            iVar4 = (**(code **)(*piVar2 + 0xc))(local_18);
            if (iVar4 != 0) {
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_5c,"");
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_40,"AI\\AIPathfinding.cpp");
              iVar3 = FUN_006018db(0,local_40,0x17e,local_5c);
              std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                              "Info map is invalid");
              FUN_00601a5c();
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_40);
              this = local_5c;
LAB_008a1289:
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(this);
              return 0;
            }
          }
          iVar6 = iVar6 + (1 << ((byte)*(undefined4 *)(in_ECX + 0xc510) & 0x1f));
        } while (iVar6 < DAT_00d34b7c);
      }
      iVar3 = iVar3 + (1 << ((byte)*(undefined4 *)(in_ECX + 0xc510) & 0x1f));
    } while (iVar3 < DAT_00d34b74);
  }
  return 1;
}


