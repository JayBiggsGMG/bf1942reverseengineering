/*
 * Program: BF1942_r.exe
 * Function: FUN_0060506e
 * Entry: 0060506e
 * Naming: address-based
 */


undefined4
FUN_0060506e(basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
             *param_1)

{
  char *pcVar1;
  undefined4 uVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [20];
  undefined4 local_c;
  
  std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::str
            (param_1);
  pcVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                     (local_20);
  uVar2 = FUN_00604e47(pcVar1,local_c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  return uVar2;
}


