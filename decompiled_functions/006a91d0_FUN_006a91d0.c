// Function: FUN_006a91d0
// Address: 006a91d0


void __thiscall FUN_006a91d0(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int in_stack_00000020;
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  abStack_60 [8];
  undefined4 uStack_58;
  undefined1 *puStack_54;
  undefined1 *puStack_50;
  undefined1 *puStack_4c;
  undefined1 auStack_48 [4];
  undefined4 uStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  int iStack_34;
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  *pbStack_30;
  undefined1 *puStack_2c;
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  local_1c [28];
  
  if (in_stack_00000020 == 1) {
    puStack_2c = &stack0x00000004;
    pbStack_30 = local_1c;
    iStack_34 = 0x6a91f2;
    FUN_0045d1a0();
    if (*(char *)(param_1 + 0x828) == '\0') {
      uVar2 = *(undefined4 *)(param_1 + 0x800);
    }
    else {
      uVar2 = *(undefined4 *)(param_1 + 0x82c);
    }
    uVar1 = -(uint)(*(char *)(param_1 + 0x828) != '\0') & 2;
    puStack_2c = (undefined1 *)0x6a9224;
    FUN_006a5550();
    uStack_40 = *(undefined4 *)(param_1 + 0x7f4 + uVar1 * 4);
    iStack_34 = param_1 + 0x818 + uVar1 * 4;
    iStack_3c = param_1 + 0x80c + uVar1 * 4;
    uStack_38 = uVar2;
    pbStack_30 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                  *)uVar1;
  }
  else {
    if (in_stack_00000020 == 2) {
      puStack_2c = (undefined1 *)0x0;
      puStack_50 = auStack_48;
      puStack_4c = &stack0x00000004;
      puStack_54 = (undefined1 *)0x6a926a;
      FUN_0045d1a0();
      puStack_4c = (undefined1 *)0x6a9271;
      FUN_006a8f10();
      puStack_2c = (undefined1 *)0x6a927b;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &stack0x00000004);
      return;
    }
    if (in_stack_00000020 == 3) {
      puStack_2c = (undefined1 *)0x0;
      pbStack_30 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                    *)0x0;
      puStack_54 = (undefined1 *)&puStack_4c;
      puStack_50 = &stack0x00000004;
      uStack_58 = 0x6a929f;
      FUN_0045d1a0();
      puStack_50 = (undefined1 *)0x6a92a6;
      FUN_006a8f80();
      puStack_2c = (undefined1 *)0x6a92b0;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &stack0x00000004);
      return;
    }
    if (in_stack_00000020 != 4) goto LAB_006a9324;
    puStack_2c = &stack0x00000004;
    pbStack_30 = local_1c;
    iStack_34 = 0x6a92cf;
    FUN_0045d1a0();
    if (*(char *)(param_1 + 0x828) == '\0') {
      uStack_38 = *(undefined4 *)(param_1 + 0x808);
    }
    else {
      uStack_38 = *(undefined4 *)(param_1 + 0x82c);
    }
    pbStack_30 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                  *)0x2;
    iStack_34 = param_1 + 0x820;
    uStack_40 = *(undefined4 *)(param_1 + 0x7fc);
    iStack_3c = param_1 + 0x814;
  }
  puStack_2c = (undefined1 *)0x0;
  uStack_44 = 0;
  std::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  ::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
            (abStack_60,local_1c);
  FUN_006a89c0();
  puStack_2c = (undefined1 *)0x6a9324;
  std::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  ::
  ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
            (local_1c);
LAB_006a9324:
  puStack_2c = (undefined1 *)0x6a932e;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000004);
  return;
}


