/*
 * Program: BF1942_r.exe
 * Function: FUN_006e93ef
 * Entry: 006e93ef
 * Naming: address-based
 */


void FUN_006e93ef(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00b7f2e0;
  in_ECX[1] = 1;
  in_ECX[2] = param_1;
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 5));
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0xc));
  FUN_006e8ec8();
  (*(code *)**(undefined4 **)in_ECX[2])();
  return;
}


