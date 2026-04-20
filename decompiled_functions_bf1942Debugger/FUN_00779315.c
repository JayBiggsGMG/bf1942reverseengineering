/*
 * Program: BF1942_r.exe
 * Function: FUN_00779315
 * Entry: 00779315
 * Naming: address-based
 */


void FUN_00779315(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  in_ECX[4] = 0;
  *in_ECX = &PTR_FUN_00b8b298;
  in_ECX[1] = 0;
  in_ECX[5] = 0;
  in_ECX[6] = 0;
  in_ECX[7] = 0;
  thunk_FUN_00417bde();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x9e),"");
  in_ECX[0xa8] = 0;
  in_ECX[0xa6] = 0x38e7;
  *(undefined1 *)(in_ECX + 0xa7) = 0;
  *(undefined1 *)((int)in_ECX + 0x29d) = 0;
  *(undefined1 *)(in_ECX + 0xa9) = 0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0xaa));
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0xb1));
  thunk_FUN_0047fdc3();
  *(undefined1 *)(in_ECX + 0xbb) = 0;
  *(undefined1 *)((int)in_ECX + 0x2ed) = 1;
  FUN_00779301();
  FUN_00779301();
  *(undefined1 *)(in_ECX + 0xc2) = 0;
  *(undefined1 *)((int)in_ECX + 0x309) = 0;
  in_ECX[0xc3] = 0;
  in_ECX[199] = 0x3dcccccd;
  in_ECX[2] = param_1;
  in_ECX[0xc9] = 0x3dcccccd;
  in_ECX[0xc4] = 0;
  in_ECX[0xc5] = 0;
  *(undefined1 *)(in_ECX + 0xc6) = 0;
  *(undefined1 *)((int)in_ECX + 0x319) = 0;
  in_ECX[200] = 0;
  return;
}


