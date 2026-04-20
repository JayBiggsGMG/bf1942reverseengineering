/*
 * Program: BF1942_r.exe
 * Function: FUN_008ed917
 * Entry: 008ed917
 * Naming: address-based
 */


void FUN_008ed917(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x4000) != 0) {
    thunk_FUN_00494f9e(*(int *)(in_ECX + 0x4000));
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x4004));
  thunk_FUN_00417ee8(in_ECX,0x10,0x400,&LAB_008ed85c);
  return;
}


