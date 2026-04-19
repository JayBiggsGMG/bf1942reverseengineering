// Function: FUN_006a8f80
// Address: 006a8f80


void __thiscall FUN_006a8f80(uint param_1)

{
  char cVar1;
  int *in_stack_00000020;
  undefined4 in_stack_00000024;
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  abStack_44 [28];
  undefined4 uStack_28;
  undefined4 uStack_24;
  int iStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  uint uStack_14;
  uint uStack_10;
  uint local_4;
  
  local_4 = param_1 & 0xffffff00;
  if (in_stack_00000020 != (int *)0x0) {
    uStack_10 = 0x6a8f9d;
    uStack_10 = (**(code **)(*in_stack_00000020 + 0x44))();
    uStack_14 = 0x6a8fa5;
    cVar1 = FUN_00468680();
    if (cVar1 != '\0') {
      local_4 = CONCAT31((int3)(param_1 >> 8),1);
    }
  }
  uStack_14 = -(uint)(*(char *)(param_1 + 0x828) != '\0') & 2;
  if (*(char *)(param_1 + 0x828) == '\0') {
    uStack_1c = *(undefined4 *)(param_1 + 0x800);
  }
  else {
    uStack_1c = *(undefined4 *)(param_1 + 0x82c);
  }
  uStack_10 = local_4;
  iStack_18 = param_1 + 0x818 + uStack_14 * 4;
  uStack_24 = *(undefined4 *)(param_1 + 0x7f4 + uStack_14 * 4);
  iStack_20 = param_1 + 0x80c + uStack_14 * 4;
  uStack_28 = in_stack_00000024;
  std::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  ::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
            (abStack_44,
             (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
              *)&stack0x00000004);
  FUN_006a89c0();
  uStack_10 = 0x6a9016;
  std::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  ::
  ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
            ((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
              *)&stack0x00000004);
  return;
}


