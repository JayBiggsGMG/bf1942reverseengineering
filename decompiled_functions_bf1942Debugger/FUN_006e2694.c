/*
 * Program: BF1942_r.exe
 * Function: FUN_006e2694
 * Entry: 006e2694
 * Naming: address-based
 */


undefined8 FUN_006e2694(undefined4 param_1)

{
  char cVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_44 [56];
  undefined4 local_c;
  undefined4 local_8;
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
  cVar1 = (**(code **)(*DAT_00c4d2a0 + 0x2c))(param_1,local_44);
  if (cVar1 == '\0') {
    local_c = 0;
    local_8 = 0;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
  return CONCAT44(local_8,local_c);
}


