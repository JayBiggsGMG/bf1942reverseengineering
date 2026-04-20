/*
 * Program: BF1942_r.exe
 * Function: FUN_007a0f5e
 * Entry: 007a0f5e
 * Naming: address-based
 */


undefined4 FUN_007a0f5e(void)

{
  int iVar1;
  int in_ECX;
  int in_stack_00000024;
  undefined1 uStack00000028;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_60 [20];
  undefined4 uStack_4c;
  int *piStack_48;
  int *piStack_44;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_34 [32];
  int local_14;
  undefined1 local_10 [4];
  int local_c;
  int local_8;
  
  local_8 = 0;
  do {
    piStack_44 = (int *)local_8;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_60,
               (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0x00000004);
    piStack_44 = (int *)FUN_0079d1da(local_34);
    piStack_48 = &local_c;
    uStack_4c = 0x7a0f9d;
    FUN_007a0431();
    piStack_44 = (int *)0x7a0fa6;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_34);
    iVar1 = local_c;
    if (local_c != *(int *)(in_ECX + 0x2940)) {
      if ((local_8 == 1) || (local_8 == 0)) {
        piStack_44 = (int *)(uint)*(byte *)(local_c + 0x30);
        piStack_48 = *(int **)(local_c + 0x2c);
        uStack_4c = 0x7a0fcd;
        FUN_00798ed1();
      }
      piStack_44 = (int *)iVar1;
      piStack_48 = (int *)local_10;
      uStack_4c = 0x7a0fd9;
      FUN_007a086e();
    }
    local_8 = local_8 + 1;
  } while (local_8 < 5);
  local_14 = in_stack_00000024;
  local_10[0] = uStack00000028;
  piStack_44 = &local_14;
  piStack_48 = (int *)&stack0x00000028;
  local_c = in_ECX + 0x2948;
  uStack_4c = 0x7a1004;
  FUN_007a0474();
  iVar1 = _uStack00000028;
  if (_uStack00000028 != *(int *)(in_ECX + 0x294c)) {
    _uStack00000028 = 0;
    do {
      piStack_44 = (int *)_uStack00000028;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_60,
                 (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (iVar1 + 0x14));
      piStack_44 = (int *)FUN_0079d1da(local_34);
      piStack_48 = &stack0x00000024;
      uStack_4c = 0x7a1041;
      FUN_007a0431();
      piStack_44 = (int *)0x7a104a;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_34);
      if (in_stack_00000024 != *(int *)(in_ECX + 0x2940)) {
        piStack_44 = (int *)in_stack_00000024;
        piStack_48 = (int *)local_10;
        uStack_4c = 0x7a1065;
        FUN_007a086e();
      }
      _uStack00000028 = _uStack00000028 + 1;
    } while (_uStack00000028 < 5);
    piStack_44 = (int *)iVar1;
    piStack_48 = (int *)&stack0x00000028;
    uStack_4c = 0x7a107b;
    FUN_007a0b09();
  }
  piStack_44 = (int *)0x7a1084;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000004);
  return 1;
}


