/*
 * Program: BF1942_r.exe
 * Function: FUN_00915796
 * Entry: 00915796
 * Naming: address-based
 */


void FUN_00915796(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00bc0ed0;
  if ((undefined4 *)in_ECX[0x16] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)in_ECX[0x16])(1);
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x17));
  *in_ECX = &PTR_LAB_00bc0e10;
  return;
}


