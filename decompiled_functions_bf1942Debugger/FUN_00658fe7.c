/*
 * Program: BF1942_r.exe
 * Function: FUN_00658fe7
 * Entry: 00658fe7
 * Naming: address-based
 */


void FUN_00658fe7(void)

{
  undefined4 *in_ECX;
  
  in_ECX[1] = &PTR_LAB_00af4ff8;
  *in_ECX = &PTR_LAB_00b6d16c;
  in_ECX[1] = &PTR_LAB_00b6d15c;
  in_ECX[2] = 1;
  FUN_00658f9e();
  FUN_00658fb2();
  in_ECX[9] = 0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 10));
  FUN_0064faf7(0);
  return;
}


