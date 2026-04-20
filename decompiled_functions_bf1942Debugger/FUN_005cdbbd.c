/*
 * Program: BF1942_r.exe
 * Function: FUN_005cdbbd
 * Entry: 005cdbbd
 * Naming: address-based
 */


void FUN_005cdbbd(void)

{
  undefined4 *in_ECX;
  
  FUN_005cdb4c();
  *in_ECX = &PTR_LAB_00b5bf10;
  in_ECX[1] = &PTR_LAB_00b5bf00;
  if (DAT_00c4c970 == '\0') {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &DAT_00c4c974,"AXIS_OBJECTIVE_ACCOMPLISHED1");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &DAT_00c4c990,"ALLIES_OBJECTIVE_ACCOMPLISHED1");
    DAT_00c4c970 = '\x01';
  }
  return;
}


