// Function: FUN_00622e20
// Address: 00622e20


undefined4 FUN_00622e20(undefined4 param_1)

{
  char cVar1;
  undefined4 uVar2;
  code *local_28 [2];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [32];
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  uVar2 = 0;
  cVar1 = FUN_00622a00(param_1,local_28);
  if (cVar1 != '\0') {
    uVar2 = (*local_28[0])();
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  return uVar2;
}


