/*
 * Program: BF1942_r.exe
 * Function: FUN_006ea6c2
 * Entry: 006ea6c2
 * Naming: address-based
 */


void FUN_006ea6c2(undefined4 param_1,
                 basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                 *param_2)

{
  undefined4 *in_ECX;
  
  FUN_006e7741();
  *in_ECX = &PTR_FUN_00b7f500;
  in_ECX[1] = &PTR_LAB_00b7f4c8;
  in_ECX[8] = 1;
  in_ECX[9] = param_1;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 10),param_2);
  FUN_006ea141();
  (*(code *)**(undefined4 **)in_ECX[9])();
  return;
}


