/*
 * Program: BF1942_r.exe
 * Function: FUN_007b3dff
 * Entry: 007b3dff
 * Naming: address-based
 */


void FUN_007b3dff(void)

{
  undefined4 *in_ECX;
  
  in_ECX[0x17] = 0xffffffff;
  *in_ECX = &PTR_FUN_00b93da0;
  in_ECX[1] = 0;
  *(undefined1 *)(in_ECX + 2) = 0;
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  *(undefined1 *)((int)in_ECX + 0x3d) = 1;
  *(undefined1 *)((int)in_ECX + 0x3f) = 1;
  *(undefined1 *)(in_ECX + 0x10) = 0;
  in_ECX[0x13] = 0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x1b));
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x23));
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x2b));
  std::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  ::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
            ((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
              *)(in_ECX + 0x33));
  *(undefined1 *)(in_ECX + 0x3b) = 0;
  *(undefined1 *)((int)in_ECX + 0xed) = 0;
  *(undefined1 *)((int)in_ECX + 0xee) = 0;
  in_ECX[0x3c] = 0;
  in_ECX[0x3d] = 0;
  *(undefined1 *)(in_ECX + 0x3e) = 0;
  memset(in_ECX + 0x3f,0,0x400);
  return;
}


