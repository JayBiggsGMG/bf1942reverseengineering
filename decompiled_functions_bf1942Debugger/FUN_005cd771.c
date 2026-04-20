/*
 * Program: BF1942_r.exe
 * Function: FUN_005cd771
 * Entry: 005cd771
 * Naming: address-based
 */


void FUN_005cd771(void)

{
  undefined4 *in_ECX;
  
  FUN_005fde4c();
  *in_ECX = &PTR_LAB_00b5bb90;
  in_ECX[1] = &PTR_LAB_00b5bb80;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x82));
  if (DAT_00c4c92c == '\0') {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &DAT_00c4c930,"AXIS_DESTROYED_OBJECTIVE1");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &DAT_00c4c94c,"ALLIES_DESTROYED_OBJECTIVE1");
    DAT_00c4c92c = '\x01';
  }
  return;
}


