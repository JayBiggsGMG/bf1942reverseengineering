// Function: FUN_007295d0
// Address: 007295d0


void FUN_007295d0(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_20 [20];
  undefined4 uStack_c;
  int iStack_8;
  
  if ((DAT_00a7860c != 0) && (DAT_00a7860c != 4)) {
    if (DAT_00a7860c == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = DAT_00a7860c + -4;
    }
    iStack_8 = param_1;
    uStack_c = 0x7295f9;
    puVar2 = (undefined4 *)(**(code **)(*(int *)(iVar1 + 4) + 0x2c))();
    if (puVar2 != (undefined4 *)0x0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_20,
                 (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &stack0x00000008);
      FUN_0072e450();
      iStack_8 = FUN_0072e860();
      if (iStack_8 != 0) {
        uStack_c = 0x729626;
        (**(code **)*puVar2)();
      }
    }
  }
  iStack_8 = 0x729630;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000008);
  return;
}


