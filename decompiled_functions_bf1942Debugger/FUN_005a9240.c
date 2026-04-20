/*
 * Program: BF1942_r.exe
 * Function: FUN_005a9240
 * Entry: 005a9240
 * Naming: address-based
 */


void FUN_005a9240(void)

{
  undefined4 *in_ECX;
  
  FUN_005e1500();
  in_ECX[0x80] = &PTR_LAB_00b55888;
  *in_ECX = &PTR_LAB_00b558f8;
  in_ECX[1] = &PTR_LAB_00b558e4;
  in_ECX[0x79] = &PTR_LAB_00b558c0;
  in_ECX[0x80] = &PTR_LAB_00b558a4;
  in_ECX[0x81] = 1;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x82));
  return;
}


