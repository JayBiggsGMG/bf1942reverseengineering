/*
 * Program: BF1942_r.exe
 * Function: FUN_005fde4c
 * Entry: 005fde4c
 * Naming: address-based
 */


void FUN_005fde4c(void)

{
  undefined4 *in_ECX;
  
  FUN_005c4d4d();
  in_ECX[0x79] = 0;
  *in_ECX = &PTR_LAB_00b60d98;
  in_ECX[1] = &PTR_LAB_00b60d88;
  in_ECX[0x7a] = 1;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x7b),"");
  return;
}


