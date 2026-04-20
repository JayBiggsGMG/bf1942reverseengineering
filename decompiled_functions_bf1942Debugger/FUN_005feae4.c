/*
 * Program: BF1942_r.exe
 * Function: FUN_005feae4
 * Entry: 005feae4
 * Naming: address-based
 */


void FUN_005feae4(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00b60f78;
  in_ECX[2] = 1;
  in_ECX[6] = 0x3f800000;
  in_ECX[3] = 0xffffffff;
  *(undefined1 *)(in_ECX + 4) = 0;
  *(undefined1 *)((int)in_ECX + 0x11) = 0;
  *(undefined1 *)((int)in_ECX + 0x12) = 0;
  *(undefined1 *)((int)in_ECX + 0x13) = 0;
  *(undefined1 *)(in_ECX + 5) = 0;
  *(undefined1 *)(in_ECX + 7) = 0;
  in_ECX[9] = 0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 10));
  return;
}


