/*
 * Program: BF1942_r.exe
 * Function: FUN_007b28d8
 * Entry: 007b28d8
 * Naming: address-based
 */


void FUN_007b28d8(void)

{
  undefined4 *in_ECX;
  
  in_ECX[3] = 0xffffffff;
  *in_ECX = &PTR_FUN_00b93a70;
  in_ECX[1] = 0;
  *(undefined1 *)(in_ECX + 2) = 1;
  *(undefined1 *)((int)in_ECX + 10) = 0;
  in_ECX[4] = 0;
  *(undefined1 *)(in_ECX + 5) = 0;
  *(undefined1 *)((int)in_ECX + 0x15) = 1;
  in_ECX[6] = 0;
  std::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  ::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
            ((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
              *)(in_ECX + 8));
  in_ECX[0x10] = 0;
  *(undefined1 *)(in_ECX + 0x11) = 0;
  return;
}


