/*
 * Program: BF1942_r.exe
 * Function: FUN_007a5fc6
 * Entry: 007a5fc6
 * Naming: address-based
 */


void FUN_007a5fc6(void)

{
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  *in_ECX;
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  *in_EDX;
  
  for (; in_ECX != in_EDX; in_ECX = in_ECX + 0x1c) {
    std::
    basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
    ::
    ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
              (in_ECX);
  }
  return;
}


