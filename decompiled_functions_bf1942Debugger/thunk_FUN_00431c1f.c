/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_00431c1f
 * Entry: 00405c77
 * Naming: address-based
 */


void thunk_FUN_00431c1f(uint param_1)

{
  int in_ECX;
  undefined **appuStack_44 [9];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_20 [28];
  
  if (0x3fffffffU - *(int *)(in_ECX + 8) < param_1) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_20,"list<T> too long");
    thunk_FUN_004179ae(abStack_20);
    appuStack_44[0] = &PTR_LAB_00af412c;
    std::exception::_Raise((exception *)appuStack_44);
    appuStack_44[0] = &PTR_LAB_00af412c;
    thunk_FUN_004179d9();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_20);
  }
  *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + param_1;
  return;
}


