/*
 * Program: BF1942_r.exe
 * Function: FUN_004f5ecc
 * Entry: 004f5ecc
 * Naming: address-based
 */


void FUN_004f5ecc(void)

{
  undefined **local_44 [9];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_20,"vector<T> too long");
  thunk_FUN_004179ae(local_20);
  local_44[0] = &PTR_LAB_00af412c;
  std::exception::_Raise((exception *)local_44);
  local_44[0] = &PTR_LAB_00af412c;
  thunk_FUN_004179d9();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  return;
}


