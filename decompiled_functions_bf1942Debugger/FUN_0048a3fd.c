/*
 * Program: BF1942_r.exe
 * Function: FUN_0048a3fd
 * Entry: 0048a3fd
 * Naming: address-based
 */


void FUN_0048a3fd(void)

{
  int in_ECX;
  
  thunk_FUN_004876a2();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x24d4));
  thunk_FUN_00417ee8(in_ECX + 0x440,0x20,0x100,&LAB_00405d26);
  FUN_006184f0();
  return;
}


