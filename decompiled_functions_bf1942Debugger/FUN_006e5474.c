/*
 * Program: BF1942_r.exe
 * Function: FUN_006e5474
 * Entry: 006e5474
 * Naming: address-based
 */


void FUN_006e5474(undefined4 *param_1)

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
  in_ECX[0xf] = 0;
  in_ECX[0x10] = param_1;
  (**(code **)*param_1)();
  return;
}


