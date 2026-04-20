/*
 * Program: BF1942_r.exe
 * Function: FUN_006e20eb
 * Entry: 006e20eb
 * Naming: address-based
 */


void FUN_006e20eb(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00b7eb10;
  in_ECX[1] = 1;
  FUN_006e20c3();
  in_ECX[5] = 0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 6));
  in_ECX[0xd] = 0;
  in_ECX[0xe] = 0;
  *(undefined1 *)(in_ECX + 0xf) = 0;
  *(undefined1 *)((int)in_ECX + 0x3d) = 0;
  *(undefined1 *)((int)in_ECX + 0x3f) = 0;
  *(undefined1 *)((int)in_ECX + 0x3e) = 1;
  DAT_00c74e58 = in_ECX;
  return;
}


