/*
 * Program: BF1942_r.exe
 * Function: FUN_007505c2
 * Entry: 007505c2
 * Naming: address-based
 */


undefined1 FUN_007505c2(char *param_1)

{
  undefined1 uVar1;
  undefined4 uVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  uVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_20,param_1);
  uVar1 = FUN_00750252(uVar2);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  return uVar1;
}


