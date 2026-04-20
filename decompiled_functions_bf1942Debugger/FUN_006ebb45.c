/*
 * Program: BF1942_r.exe
 * Function: FUN_006ebb45
 * Entry: 006ebb45
 * Naming: address-based
 */


undefined4 FUN_006ebb45(int param_1)

{
  undefined4 uVar1;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  uVar1 = FUN_006e9688(local_20,param_1);
  FUN_006eb598(&param_1,uVar1);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  if ((param_1 == *(int *)(in_ECX + 0x50)) || (*(int *)(in_ECX + 0x70) == 0)) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(param_1 + 0x28);
  }
  return uVar1;
}


