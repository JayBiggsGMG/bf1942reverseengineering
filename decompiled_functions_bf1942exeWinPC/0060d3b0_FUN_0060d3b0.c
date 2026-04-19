// Function: FUN_0060d3b0
// Address: 0060d3b0


int FUN_0060d3b0(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                 *param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 local_2c;
  undefined4 local_28;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [28];
  undefined4 local_8;
  undefined4 local_4;
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24,param_1);
  local_8 = local_2c;
  local_4 = local_28;
  piVar2 = (int *)FUN_0060c810(&local_2c,local_24);
  iVar1 = *piVar2;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  return iVar1 + 0x28;
}


