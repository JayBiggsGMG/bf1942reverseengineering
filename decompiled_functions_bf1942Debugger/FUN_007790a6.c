/*
 * Program: BF1942_r.exe
 * Function: FUN_007790a6
 * Entry: 007790a6
 * Naming: address-based
 */


void FUN_007790a6(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00b8b298;
  FUN_00778a66(in_ECX + 0xbf);
  FUN_00778a66(in_ECX + 0xbc);
  FUN_00778aac();
  FUN_00778aac();
  thunk_FUN_004838e0();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0xb1));
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0xaa));
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x9e));
  thunk_FUN_00418867();
  FUN_00772af0();
  return;
}


