/*
 * Program: BF1942_r.exe
 * Function: FUN_0077f973
 * Entry: 0077f973
 * Naming: address-based
 */


void FUN_0077f973(void)

{
  int in_ECX;
  undefined4 in_stack_00000020;
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  abStack_3c [28];
  undefined4 uStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  int iStack_10;
  int iStack_c;
  undefined4 uStack_8;
  
  iStack_c = (*(char *)(in_ECX + 0x828) != '\0') + 1;
  if (*(char *)(in_ECX + 0x828) == '\0') {
    uStack_14 = *(undefined4 *)(in_ECX + 0x804);
  }
  else {
    uStack_14 = *(undefined4 *)(in_ECX + 0x82c);
  }
  uStack_8 = 0;
  iStack_10 = in_ECX + 0x818 + iStack_c * 4;
  iStack_18 = in_ECX + 0x80c + iStack_c * 4;
  uStack_1c = *(undefined4 *)(in_ECX + 0x7f4 + iStack_c * 4);
  uStack_20 = in_stack_00000020;
  std::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  ::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
            (abStack_3c,
             (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
              *)&stack0x00000004);
  FUN_0077f45c();
  uStack_8 = 0x77f9d6;
  std::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  ::
  ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
            ((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
              *)&stack0x00000004);
  return;
}


