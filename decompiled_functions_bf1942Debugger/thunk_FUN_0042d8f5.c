/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_0042d8f5
 * Entry: 004020d1
 * Naming: address-based
 */


void thunk_FUN_0042d8f5(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00af6ad8;
  if (in_ECX[0x4f] != 0) {
    thunk_FUN_00494f9e(in_ECX[0x4f]);
  }
  if (in_ECX[0x50] != 0) {
    thunk_FUN_00494f9e(in_ECX[0x50]);
  }
  if (in_ECX[0x4e] != 0) {
    thunk_FUN_00494f9e(in_ECX[0x4e]);
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x46));
  thunk_FUN_0042cf41();
  thunk_FUN_00417ee8(in_ECX + 0x34,0x10,2,&LAB_0040b019);
  thunk_FUN_00417ee8(in_ECX + 0x2c,0x10,2,&LAB_0040b019);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x24));
  thunk_FUN_0042bae5();
  thunk_FUN_0042d5fe();
  thunk_FUN_0042d5fe();
  thunk_FUN_0042cf67();
  return;
}


