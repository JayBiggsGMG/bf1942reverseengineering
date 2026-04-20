/*
 * Program: BF1942_r.exe
 * Function: FUN_00778edc
 * Entry: 00778edc
 * Naming: address-based
 */


undefined1 FUN_00778edc(void)

{
  undefined1 uVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_20,"numplayers");
  uVar1 = FUN_00778dc4(1,local_20,0);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  return uVar1;
}


