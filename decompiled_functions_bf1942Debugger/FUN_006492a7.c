/*
 * Program: BF1942_r.exe
 * Function: FUN_006492a7
 * Entry: 006492a7
 * Naming: address-based
 */


void FUN_006492a7(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00b6a9d8;
  in_ECX[1] = 1;
  in_ECX[3] = param_1;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 4));
  in_ECX[0x11] = 0xffffffff;
  (*(code *)**(undefined4 **)in_ECX[3])();
  return;
}


