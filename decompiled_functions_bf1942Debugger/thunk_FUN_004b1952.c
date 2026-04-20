/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_004b1952
 * Entry: 00401cc6
 * Naming: address-based
 */


void thunk_FUN_004b1952(void)

{
  undefined **appuStack_44 [9];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_20 [28];
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (abStack_20,"vector<T> too long");
  thunk_FUN_004179ae(abStack_20);
  appuStack_44[0] = &PTR_LAB_00af412c;
  std::exception::_Raise((exception *)appuStack_44);
  appuStack_44[0] = &PTR_LAB_00af412c;
  thunk_FUN_004179d9();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_20);
  return;
}


