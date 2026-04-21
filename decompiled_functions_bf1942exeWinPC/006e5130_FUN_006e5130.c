// Function: FUN_006e5130
// Address: 006e5130


basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
FUN_006e5130(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1)

{
  uint uVar1;
  
  uVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::find
                    ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )&stack0x00000008,"_",0);
  while (uVar1 != 0xffffffff) {
    uVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            find_first_of((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                           *)&stack0x00000008,"_",0);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::replace
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0x00000008,uVar1,1," ");
    uVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::find
                      ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)&stack0x00000008,"_",0);
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (param_1,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )&stack0x00000008);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000008);
  return param_1;
}


