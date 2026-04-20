/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_004179d9
 * Entry: 00402937
 * Naming: address-based
 */


void thunk_FUN_004179d9(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00af4110;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 2));
  *in_ECX = _vftable__exref;
  return;
}


