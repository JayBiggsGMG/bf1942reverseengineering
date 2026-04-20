/*
 * Program: BF1942_r.exe
 * Function: FUN_0077e5e7
 * Entry: 0077e5e7
 * Naming: address-based
 */


void FUN_0077e5e7(void)

{
  int iVar1;
  int in_ECX;
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  abStack_40 [16];
  undefined4 uStack_30;
  int local_8;
  
  iVar1 = *(int *)(in_ECX + 0x7dc);
  *(int *)(in_ECX + 0x800) = iVar1;
  *(int *)(in_ECX + 0x7f8) = iVar1 + 1;
  *(int *)(in_ECX + 0x7f4) = iVar1 + 2 + *(int *)(in_ECX + 0x7e0);
  *(undefined4 *)(in_ECX + 0x7f0) = 0;
  *(undefined4 *)(in_ECX + 0x7ec) = 1;
  *(undefined4 *)(in_ECX + 0x7e8) = 2;
  *(int *)(in_ECX + 0x804) = *(int *)(in_ECX + 0x7e0);
  *(undefined4 *)(in_ECX + 0x808) = *(undefined4 *)(in_ECX + 0x7e4);
  *(undefined4 *)(in_ECX + 0x7fc) = 0;
  memset((void *)(in_ECX + 0x80c),0,0xc);
  uStack_30 = 0x77e665;
  memset((void *)(in_ECX + 0x818),0,0xc);
  *(undefined4 *)(in_ECX + 0x824) = 0x40a00000;
  *(undefined1 *)(in_ECX + 0x830) = 0;
  *(undefined1 *)(in_ECX + 0x828) = 0;
  *(undefined4 *)(in_ECX + 0x82c) = 8;
  local_8 = 0xf;
  do {
    std::
    basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
    ::
    basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
              (abStack_40,(ushort *)&DAT_00b0b4c4);
    FUN_008e87c8(0);
    std::
    basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
    ::
    basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
              (abStack_40,(ushort *)&DAT_00b0b4c4);
    FUN_008e87c8(1);
    local_8 = local_8 + -1;
  } while (local_8 != 0);
  *(int *)(in_ECX + 0x49c) = *(int *)(in_ECX + 0x7f4) * 0xe + 0x11;
  *(int *)(in_ECX + 0x4a0) = *(int *)(in_ECX + 0x7f8) * 0xe + 0x11;
  *(undefined4 *)(in_ECX + 0x484) = 0;
  *(undefined4 *)(in_ECX + 0x488) = 0;
  *(undefined4 *)(in_ECX + 0x48c) = 0;
  *(int *)(in_ECX + 0x4a4) = *(int *)(in_ECX + 0x7fc) * 0xe + 0x11;
  return;
}


