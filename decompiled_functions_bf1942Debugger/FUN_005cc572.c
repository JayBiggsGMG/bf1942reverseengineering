/*
 * Program: BF1942_r.exe
 * Function: FUN_005cc572
 * Entry: 005cc572
 * Naming: address-based
 */


char FUN_005cc572(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  *param_1,
                 basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                 *param_2,byte param_3,uint param_4)

{
  char cVar1;
  bool bVar2;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar3;
  
  if ((((param_4 & 0x4000) == 0) || ((param_4 & 0x2000) != 0)) || ((param_4 & 0x10) != 0)) {
    bVar2 = false;
  }
  else {
    bVar2 = true;
  }
  if (bVar2) {
    cVar1 = std::operator!=((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                             *)(in_ECX + 800),"");
    if ((bool)cVar1) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                (param_1,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          *)(in_ECX + 800));
    }
    pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x33c);
  }
  else if ((param_3 & 0x40) == 0) {
    if ((param_3 & 0x20) == 0) {
      cVar1 = std::operator!=((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                               *)(in_ECX + 0x2e8),"");
      if ((bool)cVar1) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                  (param_1,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            *)(in_ECX + 0x2e8));
      }
      pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (in_ECX + 0x304);
    }
    else {
      cVar1 = std::operator!=((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                               *)(in_ECX + 0x358),"");
      if ((bool)cVar1) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                  (param_1,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            *)(in_ECX + 0x358));
      }
      pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (in_ECX + 0x374);
    }
  }
  else {
    cVar1 = std::operator!=((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                             *)(in_ECX + 0x390),"");
    if ((bool)cVar1) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                (param_1,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          *)(in_ECX + 0x390));
    }
    pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x3ac);
  }
  bVar2 = std::operator!=(pbVar3,"");
  if (bVar2) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              (param_2,pbVar3);
    cVar1 = cVar1 + '\x02';
  }
  return cVar1;
}


