/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_0047fcf9
 * Entry: 00401447
 * Naming: address-based
 */


int thunk_FUN_0047fcf9(void)

{
  int in_ECX;
  int iStack_8;
  
  iStack_8 = in_ECX;
  thunk_FUN_0047e2e8(&iStack_8,&stack0x00000004);
  if (iStack_8 == *(int *)(in_ECX + 0xa4c)) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0x00000004);
    iStack_8 = in_ECX + 0xa54;
  }
  else {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0x00000004);
    iStack_8 = iStack_8 + 0x28;
  }
  return iStack_8;
}


