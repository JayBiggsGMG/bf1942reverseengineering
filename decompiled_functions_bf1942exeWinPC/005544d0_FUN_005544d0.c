// Function: FUN_005544d0
// Address: 005544d0


char __thiscall
FUN_005544d0(int param_1,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_2,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_3,
            byte param_4,uint param_5)

{
  char cVar1;
  bool bVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar3;
  
  if ((((param_5 & 0x4000) == 0) || ((param_5 & 0x2000) != 0)) || ((param_5 & 0x10) != 0)) {
    bVar2 = false;
  }
  else {
    bVar2 = true;
  }
  if (bVar2) {
    cVar1 = std::operator!=((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                             *)(param_1 + 800),"");
    if ((bool)cVar1) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                (param_2,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          *)(param_1 + 800));
    }
    pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0x33c);
  }
  else if ((param_4 & 0x40) == 0) {
    if ((param_4 & 0x20) == 0) {
      cVar1 = std::operator!=((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                               *)(param_1 + 0x2e8),"");
      if ((bool)cVar1) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                  (param_2,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            *)(param_1 + 0x2e8));
      }
      pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (param_1 + 0x304);
    }
    else {
      cVar1 = std::operator!=((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                               *)(param_1 + 0x358),"");
      if ((bool)cVar1) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                  (param_2,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            *)(param_1 + 0x358));
      }
      pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (param_1 + 0x374);
    }
  }
  else {
    cVar1 = std::operator!=((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                             *)(param_1 + 0x390),"");
    if ((bool)cVar1) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                (param_2,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          *)(param_1 + 0x390));
    }
    pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0x3ac);
  }
  bVar2 = std::operator!=(pbVar3,"");
  if (bVar2) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              (param_3,pbVar3);
    cVar1 = cVar1 + '\x02';
  }
  return cVar1;
}


