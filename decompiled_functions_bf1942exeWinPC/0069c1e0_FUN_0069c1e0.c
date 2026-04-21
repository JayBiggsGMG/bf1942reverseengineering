// Function: FUN_0069c1e0
// Address: 0069c1e0


basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> * __fastcall
FUN_0069c1e0(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1)

{
  uint uVar1;
  
  uVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::find
                    ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )&stack0x00000004,"~=",0);
  while (uVar1 != 0xffffffff) {
    uVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            find_first_of((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                           *)&stack0x00000004,"~=",0);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::replace
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0x00000004,uVar1,2," LIKE ");
    uVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::find
                      ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)&stack0x00000004,"~=",0);
  }
  uVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::find
                    ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )&stack0x00000004,"~",0);
  while (uVar1 != 0xffffffff) {
    uVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            find_first_of((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                           *)&stack0x00000004,"~",0);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::replace
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0x00000004,uVar1,1," LIKE ");
    uVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::find
                      ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)&stack0x00000004,"~",0);
  }
  uVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::find
                    ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )&stack0x00000004,"*",0);
  while (uVar1 != 0xffffffff) {
    uVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            find_first_of((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                           *)&stack0x00000004,"*",0);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::replace
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0x00000004,uVar1,1,"%");
    uVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::find
                      ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)&stack0x00000004,"*",0);
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (param_1,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )&stack0x00000004);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000004);
  return param_1;
}


