/*
 * Program: BF1942_r.exe
 * Function: FUN_006e61bc
 * Entry: 006e61bc
 * Naming: address-based
 */


void FUN_006e61bc(int param_1)

{
  undefined4 *in_ECX;
  
  in_ECX[1] = &PTR_LAB_00b7ed74;
  *in_ECX = &PTR_LAB_00b7ede4;
  in_ECX[1] = &PTR_LAB_00b7edac;
  in_ECX[2] = 1;
  in_ECX[4] = 0;
  in_ECX[5] = 0;
  *(undefined1 *)(in_ECX + 6) = 0;
  in_ECX[3] = 1;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 7));
  in_ECX[0xe] = 0;
  in_ECX[0x10] = *(undefined4 *)(param_1 + 0x40);
  FUN_006e5abb(param_1 + 0x1c,2,*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x3c));
  (*(code *)**(undefined4 **)in_ECX[0x10])();
  return;
}


