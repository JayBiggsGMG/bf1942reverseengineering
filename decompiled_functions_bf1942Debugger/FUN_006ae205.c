/*
 * Program: BF1942_r.exe
 * Function: FUN_006ae205
 * Entry: 006ae205
 * Naming: address-based
 */


undefined1
FUN_006ae205(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1)

{
  int iVar1;
  bool bVar2;
  uint uVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *in_EDX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_7c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_60 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_44 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_28 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *local_c;
  undefined1 local_5;
  
  if ((((*(int *)(in_ECX + 0x14) == 0) || (*(int *)(in_EDX + 0x14) == 0)) ||
      (*(int *)(param_1 + 0x14) == 0)) ||
     (local_c = in_ECX, bVar2 = std::operator==(in_EDX,param_1), bVar2)) {
    local_5 = 0;
  }
  else {
    local_5 = 0;
    uVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::find
                      (in_ECX,in_EDX,0);
    if (uVar3 != *(uint *)npos_exref) {
      local_5 = 1;
      do {
        iVar1 = *(int *)(in_EDX + 0x14);
        pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                 substr(local_c,(uint)local_44,0);
        std::operator+(local_28,pbVar4);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::substr
                  (local_c,(uint)local_7c,iVar1 + uVar3);
        pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 std::operator+(local_60,local_28);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                  (local_c,pbVar4);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_60);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_7c);
        uVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                size(local_28);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
        uVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                find(local_c,in_EDX,uVar3);
      } while (uVar3 != *(uint *)npos_exref);
    }
  }
  return local_5;
}


