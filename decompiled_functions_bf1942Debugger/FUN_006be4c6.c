/*
 * Program: BF1942_r.exe
 * Function: FUN_006be4c6
 * Entry: 006be4c6
 * Naming: address-based
 */


void FUN_006be4c6(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00b7c2f0;
  if (in_ECX[0x1002] != 0) {
    thunk_FUN_00494f9e(in_ECX[0x1002]);
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x1003));
  thunk_FUN_00417ee8(in_ECX + 2,0x10,0x400,&LAB_006be3fc);
  return;
}


