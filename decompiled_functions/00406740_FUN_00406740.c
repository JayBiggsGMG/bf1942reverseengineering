// Function: FUN_00406740
// Address: 00406740


undefined1 FUN_00406740(undefined4 param_1,undefined4 param_2,char *param_3)

{
  undefined1 uVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_ac8 [232];
  undefined4 local_9e0;
  
  FUN_004568b0();
  local_9e0 = param_1;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_ac8,param_3);
  uVar1 = FUN_00457960(local_ac8);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_ac8);
  FUN_004558d0();
  return uVar1;
}


