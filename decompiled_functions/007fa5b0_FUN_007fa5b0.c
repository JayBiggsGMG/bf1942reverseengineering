// Function: FUN_007fa5b0
// Address: 007fa5b0


void __fastcall
FUN_007fa5b0(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1)

{
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *local_4;
  
  local_4 = param_1;
  FUN_0044d190(&local_4,**(undefined4 **)(param_1 + 0x20),*(undefined4 **)(param_1 + 0x20));
  FUN_0045bb60(*(undefined4 *)(param_1 + 0x20));
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(param_1);
  return;
}


