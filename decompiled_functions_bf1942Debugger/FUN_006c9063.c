/*
 * Program: BF1942_r.exe
 * Function: FUN_006c9063
 * Entry: 006c9063
 * Naming: address-based
 */


undefined4 FUN_006c9063(void)

{
  char cVar1;
  undefined4 uVar2;
  code *local_2c [2];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [32];
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  uVar2 = 0;
  cVar1 = FUN_006c8a5a(&stack0x00000004,local_2c);
  if (cVar1 != '\0') {
    uVar2 = (*local_2c[0])();
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000004);
  return uVar2;
}


