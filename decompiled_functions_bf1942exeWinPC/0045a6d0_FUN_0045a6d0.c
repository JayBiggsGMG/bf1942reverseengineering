// Function: FUN_0045a6d0
// Address: 0045a6d0


basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> * __thiscall
FUN_0045a6d0(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1)

{
  char *pcVar1;
  undefined4 in_stack_0000001c;
  
  pcVar1 = (char *)FUN_0045a540();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(param_1,pcVar1);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000004);
  return param_1;
}


