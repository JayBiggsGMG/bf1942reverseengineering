/*
 * Program: BF1942_r.exe
 * Function: FUN_007809b1
 * Entry: 007809b1
 * Naming: address-based
 */


void FUN_007809b1(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00b8beec;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  std::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  ::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
            ((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
              *)(in_ECX + 3));
  std::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  ::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
            ((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
              *)(in_ECX + 0xb));
  in_ECX[0x16] = 0;
  *(undefined1 *)(in_ECX + 0x15) = 0;
  *(undefined1 *)(in_ECX + 0x17) = 0;
  *(undefined1 *)(in_ECX + 0x1a) = 0;
  in_ECX[0x1b] = 0;
  return;
}


