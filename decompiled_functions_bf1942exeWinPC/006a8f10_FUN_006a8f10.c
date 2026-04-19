// Function: FUN_006a8f10
// Address: 006a8f10


void __thiscall FUN_006a8f10(int param_1)

{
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
  
  iStack_c = (*(char *)(param_1 + 0x828) != '\0') + 1;
  if (*(char *)(param_1 + 0x828) == '\0') {
    uStack_14 = *(undefined4 *)(param_1 + 0x804);
  }
  else {
    uStack_14 = *(undefined4 *)(param_1 + 0x82c);
  }
  uStack_8 = 0;
  iStack_10 = param_1 + 0x818 + iStack_c * 4;
  uStack_1c = *(undefined4 *)(param_1 + 0x7f4 + iStack_c * 4);
  iStack_18 = param_1 + 0x80c + iStack_c * 4;
  uStack_20 = in_stack_00000020;
  std::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  ::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
            (abStack_3c,
             (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
              *)&stack0x00000004);
  FUN_006a89c0();
  uStack_8 = 0x6a8f75;
  std::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  ::
  ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
            ((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
              *)&stack0x00000004);
  return;
}


