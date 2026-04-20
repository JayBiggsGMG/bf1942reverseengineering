/*
 * Program: BF1942_r.exe
 * Function: FUN_007bccc4
 * Entry: 007bccc4
 * Naming: address-based
 */


void FUN_007bccc4(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00b95254;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 10));
  std::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  ::
  ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
            ((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
              *)(in_ECX + 2));
  FUN_00772af0();
  return;
}


