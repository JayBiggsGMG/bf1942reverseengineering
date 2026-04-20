/*
 * Program: BF1942_r.exe
 * Function: FUN_004d8670
 * Entry: 004d8670
 * Naming: address-based
 */


void FUN_004d8670(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00b33eac;
  in_ECX[1] = &PTR_LAB_00b33e84;
  FUN_004d7e15();
  FUN_004d7958();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x24));
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x1d));
  thunk_FUN_00498ccf();
  FUN_004d73b3();
  FUN_004d863b();
  FUN_004d6cee();
  return;
}


