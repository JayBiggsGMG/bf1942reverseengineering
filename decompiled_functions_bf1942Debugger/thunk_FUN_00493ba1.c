/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_00493ba1
 * Entry: 00407978
 * Naming: address-based
 */


void thunk_FUN_00493ba1(void)

{
  char *pcVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *in_ECX;
  undefined4 in_stack_0000001c;
  
  pcVar1 = (char *)thunk_FUN_004939b6();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(in_ECX,pcVar1);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000004);
  return;
}


