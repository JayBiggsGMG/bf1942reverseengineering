/*
 * Program: BF1942_r.exe
 * Function: FUN_008ed8eb
 * Entry: 008ed8eb
 * Naming: address-based
 */


void FUN_008ed8eb(void)

{
  void *in_ECX;
  
  _vector_constructor_iterator_(in_ECX,0x10,0x400,(_func_void_ptr_void_ptr *)&LAB_008ed4c7);
  *(undefined4 *)((int)in_ECX + 0x4000) = 0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             ((int)in_ECX + 0x4004));
  return;
}


