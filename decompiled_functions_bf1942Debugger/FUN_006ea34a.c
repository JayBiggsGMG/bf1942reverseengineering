/*
 * Program: BF1942_r.exe
 * Function: FUN_006ea34a
 * Entry: 006ea34a
 * Naming: address-based
 */


void FUN_006ea34a(undefined4 param_1,undefined4 param_2,
                 basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                 *param_3)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00b7f454;
  in_ECX[1] = 1;
  in_ECX[2] = param_1;
  in_ECX[3] = param_2;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 4),param_3);
  in_ECX[0xb] = 0;
  (*(code *)**(undefined4 **)in_ECX[2])();
  FUN_006ea141();
  return;
}


