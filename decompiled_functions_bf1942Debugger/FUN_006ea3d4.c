/*
 * Program: BF1942_r.exe
 * Function: FUN_006ea3d4
 * Entry: 006ea3d4
 * Naming: address-based
 */


void FUN_006ea3d4(int param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00b7f454;
  in_ECX[1] = 1;
  in_ECX[2] = *(undefined4 *)(param_1 + 8);
  in_ECX[3] = *(undefined4 *)(param_1 + 0xc);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 4),
             (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0x10));
  in_ECX[0xb] = 0;
  (*(code *)**(undefined4 **)in_ECX[2])();
  FUN_006ea141();
  return;
}


