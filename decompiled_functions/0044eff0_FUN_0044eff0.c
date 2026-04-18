// Function: FUN_0044eff0
// Address: 0044eff0


undefined4 __fastcall FUN_0044eff0(int param_1)

{
  bool bVar1;
  int iVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_64 [20];
  undefined4 uStack_50;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_48 [24];
  undefined4 uStack_30;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_28 [16];
  undefined4 uStack_18;
  
  uStack_18 = 0x44f007;
  bVar1 = std::operator!=((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                           *)(param_1 + 0x2e4),"");
  if (bVar1) {
    *(undefined1 *)(param_1 + 0x3ee) = 0;
    FUN_00461b10();
    uStack_30 = 0x44f041;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_28,
               (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0x00000004);
    uStack_50 = 0x44f054;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_48,
               (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (param_1 + 0x300));
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_64,
               (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (param_1 + 0x2e4));
    iVar2 = FUN_0044da40();
    if (iVar2 == 1) {
      *(undefined1 *)(param_1 + 300) = 0;
      (**(code **)(*DAT_0097d764 + 100))();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &stack0x00000004);
      return 1;
    }
    if (iVar2 == 2) {
      *(undefined4 *)(*(int *)(DAT_00a5c630 + 0x38) + 8) = 1;
    }
    else if (iVar2 == 4) {
      *(undefined4 *)(*(int *)(DAT_00a5c630 + 0x38) + 0x44) = 2;
    }
    else if (iVar2 == 6) {
      *(undefined4 *)(*(int *)(DAT_00a5c630 + 0x38) + 0x44) = 4;
    }
    else {
      *(undefined4 *)(*(int *)(DAT_00a5c630 + 0x38) + 0x44) = 1;
    }
  }
  FUN_00461b10();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000004);
  return 0;
}


