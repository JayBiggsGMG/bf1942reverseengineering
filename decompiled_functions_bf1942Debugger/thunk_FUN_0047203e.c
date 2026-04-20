/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_0047203e
 * Entry: 0040541b
 * Naming: address-based
 */


void thunk_FUN_0047203e(undefined4 param_1,char *param_2)

{
  char *_Filename;
  uint in_stack_0000001c;
  
  _Filename = param_2;
  if (in_stack_0000001c < 0x10) {
    _Filename = (char *)&param_2;
  }
  _chmod(_Filename,0x180);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &param_1);
  return;
}


