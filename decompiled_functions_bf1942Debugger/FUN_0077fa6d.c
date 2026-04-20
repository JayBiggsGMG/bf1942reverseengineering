/*
 * Program: BF1942_r.exe
 * Function: FUN_0077fa6d
 * Entry: 0077fa6d
 * Naming: address-based
 */


void FUN_0077fa6d(void)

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
  undefined4 uStack_18;
  uint uStack_14;
  uint local_8;
  
  local_8 = in_ECX & 0xffffff00;
  if (in_stack_00000020 != (int *)0x0) {
    uStack_14 = 0x77fa8b;
    uStack_14 = (**(code **)(*in_stack_00000020 + 0x44))();
    uStack_18 = 0x77fa93;
    cVar1 = thunk_FUN_004ab3b0();
    if (cVar1 != '\0') {
      local_8 = CONCAT31((int3)(in_ECX >> 8),1);
    }
  }
  if (*(char *)(in_ECX + 0x828) == '\0') {
    uStack_20 = *(undefined4 *)(in_ECX + 0x808);
  }
  else {
    uStack_20 = *(undefined4 *)(in_ECX + 0x82c);
  }
  uStack_14 = local_8;
  iStack_1c = in_ECX + 0x820;
  uStack_18 = 2;
  iStack_24 = in_ECX + 0x814;
  uStack_28 = *(undefined4 *)(in_ECX + 0x7fc);
  uStack_2c = in_stack_00000024;
  std::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  ::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
            (abStack_48,
             (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
              *)&stack0x00000004);
  FUN_0077f45c();
  uStack_14 = 0x77faee;
  std::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  ::
  ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
            ((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
              *)&stack0x00000004);
  return;
}


