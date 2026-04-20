/*
 * Program: BF1942_r.exe
 * Function: FUN_006eae78
 * Entry: 006eae78
 * Naming: address-based
 */


void FUN_006eae78(undefined4 param_1,
                 basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                 *param_2)

{
  undefined4 *in_ECX;
  
  in_ECX[1] = &PTR_LAB_00b7ed74;
  *in_ECX = &PTR_FUN_00b7f41c;
  in_ECX[1] = &PTR_LAB_00b7f3e4;
  in_ECX[2] = 1;
  in_ECX[3] = param_1;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 4),param_2);
  in_ECX[0xb] = 0;
  in_ECX[0xc] = 0;
  FUN_006ea141();
  (*(code *)**(undefined4 **)in_ECX[3])();
  FUN_005a8fc7(0x80619afd);
  return;
}


