// Function: FUN_00612490
// Address: 00612490


undefined1 __fastcall
FUN_00612490(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_2,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_3)

{
  int iVar1;
  bool bVar2;
  uint uVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar4;
  undefined1 local_71;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_70 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_54 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_38 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c [28];
  
  if ((((*(int *)(param_1 + 0x14) != 0) && (*(int *)(param_2 + 0x14) != 0)) &&
      (*(int *)(param_3 + 0x14) != 0)) && (bVar2 = std::operator==(param_2,param_3), !bVar2)) {
    local_71 = 0;
    uVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::find
                      (param_1,param_2,0);
    if (uVar3 != *(uint *)npos_exref) {
      local_71 = 1;
      do {
        iVar1 = *(int *)(param_2 + 0x14);
        pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                 substr(param_1,(uint)local_54,0);
        std::operator+(local_70,pbVar4);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_54);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::substr
                  (param_1,(uint)local_1c,iVar1 + uVar3);
        pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 std::operator+(local_38,local_70);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                  (param_1,pbVar4);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
        uVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                size(local_70);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_70);
        uVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                find(param_1,param_2,uVar3);
      } while (uVar3 != *(uint *)npos_exref);
    }
    return local_71;
  }
  return 0;
}


