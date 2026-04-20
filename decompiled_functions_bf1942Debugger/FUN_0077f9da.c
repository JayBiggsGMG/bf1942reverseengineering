/*
 * Program: BF1942_r.exe
 * Function: FUN_0077f9da
 * Entry: 0077f9da
 * Naming: address-based
 */


void FUN_0077f9da(void)

{
  char cVar1;
  uint in_ECX;
  int *in_stack_00000020;
  undefined4 in_stack_00000024;
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  abStack_48 [28];
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  uint uStack_18;
  uint uStack_14;
  uint local_8;
  
  local_8 = in_ECX & 0xffffff00;
  if (in_stack_00000020 != (int *)0x0) {
    uStack_14 = 0x77f9f8;
    uStack_14 = (**(code **)(*in_stack_00000020 + 0x44))();
    uStack_18 = 0x77fa00;
    cVar1 = thunk_FUN_004ab3b0();
    if (cVar1 != '\0') {
      local_8 = CONCAT31((int3)(in_ECX >> 8),1);
    }
  }
  uStack_18 = -(uint)(*(char *)(in_ECX + 0x828) != '\0') & 2;
  if (*(char *)(in_ECX + 0x828) == '\0') {
    uStack_20 = *(undefined4 *)(in_ECX + 0x800);
  }
  else {
    uStack_20 = *(undefined4 *)(in_ECX + 0x82c);
  }
  uStack_14 = local_8;
  iStack_1c = in_ECX + 0x818 + uStack_18 * 4;
  iStack_24 = in_ECX + 0x80c + uStack_18 * 4;
  uStack_28 = *(undefined4 *)(in_ECX + 0x7f4 + uStack_18 * 4);
  uStack_2c = in_stack_00000024;
  std::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  ::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
            (abStack_48,
             (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
              *)&stack0x00000004);
  FUN_0077f45c();
  uStack_14 = 0x77fa67;
  std::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  ::
  ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
            ((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
              *)&stack0x00000004);
  return;
}


