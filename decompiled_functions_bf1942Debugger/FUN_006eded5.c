/*
 * Program: BF1942_r.exe
 * Function: FUN_006eded5
 * Entry: 006eded5
 * Naming: address-based
 */


void FUN_006eded5(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00b7f628;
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
  FUN_006edec1();
  FUN_006eaf60(0);
  (*(code *)**(undefined4 **)in_ECX[2])();
  in_ECX[0x1a] = 0;
  *(undefined1 *)(in_ECX + 0x1b) = 0;
  in_ECX[0x1c] = 0;
  in_ECX[0x1e] = 0;
  *(undefined1 *)(in_ECX + 0x1f) = 0;
  in_ECX[0x20] = 0x20;
  return;
}


