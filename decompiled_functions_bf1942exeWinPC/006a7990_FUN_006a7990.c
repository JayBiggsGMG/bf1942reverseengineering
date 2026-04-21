// Function: FUN_006a7990
// Address: 006a7990


void __fastcall FUN_006a7990(int param_1)

{
  int iVar1;
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  abStack_38 [28];
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  
  iVar1 = *(int *)(param_1 + 0x7dc);
  *(int *)(param_1 + 0x800) = iVar1;
  *(int *)(param_1 + 0x804) = *(int *)(param_1 + 0x7e0);
  *(int *)(param_1 + 0x7f8) = iVar1 + 1;
  *(undefined4 *)(param_1 + 0x808) = *(undefined4 *)(param_1 + 0x7e4);
  *(int *)(param_1 + 0x7f4) = iVar1 + 2 + *(int *)(param_1 + 0x7e0);
  *(undefined4 *)(param_1 + 0x7f0) = 0;
  *(undefined4 *)(param_1 + 0x7ec) = 1;
  *(undefined4 *)(param_1 + 0x7e8) = 2;
  *(undefined4 *)(param_1 + 0x7fc) = 0;
  *(undefined4 *)(param_1 + 0x80c) = 0;
  *(undefined4 *)(param_1 + 0x810) = 0;
  *(undefined4 *)(param_1 + 0x814) = 0;
  *(undefined4 *)(param_1 + 0x818) = 0;
  *(undefined4 *)(param_1 + 0x81c) = 0;
  *(undefined4 *)(param_1 + 0x820) = 0;
  *(undefined4 *)(param_1 + 0x824) = 0x40a00000;
  *(undefined1 *)(param_1 + 0x830) = 0;
  *(undefined1 *)(param_1 + 0x828) = 0;
  *(undefined4 *)(param_1 + 0x82c) = 8;
  iVar1 = 0xf;
  do {
    uStack_10 = 0x3f800000;
    uStack_14 = 0x3f800000;
    uStack_18 = 0x3f800000;
    uStack_1c = 0x3f800000;
    std::
    basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
    ::
    basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
              (abStack_38,(ushort *)&DAT_008d5710);
    FUN_007d48b0(0);
    uStack_10 = 0x3f800000;
    uStack_14 = 0x3f800000;
    uStack_18 = 0x3f800000;
    uStack_1c = 0x3f800000;
    std::
    basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
    ::
    basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
              (abStack_38,(ushort *)&DAT_008d5710);
    FUN_007d48b0(1);
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  *(undefined4 *)(param_1 + 0x484) = 0;
  *(undefined4 *)(param_1 + 0x488) = 0;
  *(undefined4 *)(param_1 + 0x48c) = 0;
  *(int *)(param_1 + 0x49c) = *(int *)(param_1 + 0x7f4) * 0xe + 0x11;
  *(int *)(param_1 + 0x4a0) = *(int *)(param_1 + 0x7f8) * 0xe + 0x11;
  *(int *)(param_1 + 0x4a4) = *(int *)(param_1 + 0x7fc) * 0xe + 0x11;
  return;
}


