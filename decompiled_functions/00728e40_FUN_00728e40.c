// Function: FUN_00728e40
// Address: 00728e40


void FUN_00728e40(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  *param_1)

{
  int iVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_28 [16];
  undefined4 uStack_18;
  int iStack_14;
  int iStack_10;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_c;
  
  pbStack_c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
              0x728e4d;
  iVar1 = (**(code **)(*DAT_00a89778 + 4))();
  if (iVar1 != -1) {
    pbStack_c = param_1;
    iStack_10 = 0x728e62;
    iStack_14 = (**(code **)(*DAT_00a89778 + 0x4c))();
    if (iStack_14 != -1) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_28,param_1);
      iStack_10 = FUN_00726310();
      if (iStack_10 != -1) {
        uStack_18 = 0x728e98;
        (**(code **)(*DAT_00a78610 + 0x10))();
      }
    }
  }
  return;
}


