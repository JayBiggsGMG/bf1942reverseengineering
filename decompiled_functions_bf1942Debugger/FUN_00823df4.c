/*
 * Program: BF1942_r.exe
 * Function: FUN_00823df4
 * Entry: 00823df4
 * Naming: address-based
 */


void FUN_00823df4(void)

{
  undefined4 *in_ECX;
  
  thunk_FUN_00494f3a(*in_ECX);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x67));
  thunk_FUN_00482052();
  FUN_00823dbf();
  FUN_00823dbf();
  return;
}


