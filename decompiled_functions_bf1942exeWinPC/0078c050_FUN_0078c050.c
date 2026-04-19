// Function: FUN_0078c050
// Address: 0078c050


undefined4 __fastcall FUN_0078c050(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_24 [24];
  undefined4 uStack_c;
  
  uStack_c = 0x78c059;
  FUN_00722910();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (abStack_24,
             (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0x40));
  FUN_007232c0();
  uStack_c = 0x78c078;
  iVar2 = FUN_00722df0();
  if (iVar2 == 0) {
    *(undefined4 *)(param_1 + 0x3c) = 0xffffffff;
    return *(undefined4 *)(param_1 + 0x3c);
  }
  uVar1 = *(undefined4 *)(iVar2 + 0xec);
  *(undefined4 *)(param_1 + 0x3c) = uVar1;
  return uVar1;
}


