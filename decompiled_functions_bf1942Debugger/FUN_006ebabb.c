/*
 * Program: BF1942_r.exe
 * Function: FUN_006ebabb
 * Entry: 006ebabb
 * Naming: address-based
 */


int FUN_006ebabb(int param_1)

{
  undefined4 uVar1;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  uVar1 = FUN_006e9688(local_20,param_1);
  FUN_006eb598(&param_1,uVar1);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  if (param_1 == *(int *)(in_ECX + 0x50)) {
    param_1 = 0;
  }
  else {
    param_1 = param_1 + 0x28;
  }
  return param_1;
}


