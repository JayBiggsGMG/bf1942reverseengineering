/*
 * Program: BF1942_r.exe
 * Function: FUN_005cdeed
 * Entry: 005cdeed
 * Naming: address-based
 */


void FUN_005cdeed(void)

{
  undefined4 *in_ECX;
  
  FUN_005fde4c();
  in_ECX[0x82] = 0;
  *in_ECX = &PTR_LAB_00b5c138;
  in_ECX[1] = &PTR_LAB_00b5c124;
  if (DAT_00c4c9b4 == '\0') {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &DAT_00c4c9b8,"AXIS_OBJECTIVE_TIMER_TIMED_OUT1");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &DAT_00c4c9d4,"ALLIES_OBJECTIVE_TIMER_TIMED_OUT1");
    DAT_00c4c9b4 = '\x01';
  }
  return;
}


