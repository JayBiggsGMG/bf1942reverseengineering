/*
 * Program: BF1942_r.exe
 * Function: FUN_0090e993
 * Entry: 0090e993
 * Naming: address-based
 */


void FUN_0090e993(void)

{
  char cVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_5c [20];
  undefined4 uStack_48;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_44;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  pbStack_44 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               0x90e9a1;
  cVar1 = FUN_0090e907();
  if (cVar1 == '\0') {
    pbStack_44 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x90e9ae;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    pbStack_44 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x90e9b7;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    pbStack_44 = local_20;
    uStack_48 = 0x90e9c5;
    FUN_009136e8();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_5c,local_3c);
    FUN_00914a50();
    pbStack_44 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x90e9eb;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    pbStack_44 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x90e9f4;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
  }
  return;
}


