// Function: FUN_00696f90
// Address: 00696f90


void __fastcall FUN_00696f90(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  
  *param_1 = &PTR_LAB_0091c5e8;
  FUN_00695c70();
  FUN_00695290();
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  (**(code **)(*DAT_009a2390 + 0x18))(param_1);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0x2e));
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0x27));
  FUN_00695c10();
  if (param_1[0x15] != 0) {
    FUN_0045bb60(param_1[0x15]);
  }
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  if (param_1[0x11] != 0) {
    FUN_0045bb60(param_1[0x11]);
  }
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  iVar3 = 2;
  puVar4 = param_1 + 0x10;
  do {
    puVar1 = (undefined4 *)puVar4[-2];
    if (puVar1 == (undefined4 *)0x0) {
      uVar2 = 0;
    }
    else {
      uVar2 = *puVar1;
    }
    FUN_0078ffe0(&stack0xfffffff8,uVar2,puVar1);
    FUN_0045bb60(puVar4[-2]);
    iVar3 = iVar3 + -1;
    puVar4[-2] = 0;
    puVar4[-1] = 0;
    puVar4 = puVar4 + -3;
  } while (iVar3 != 0);
  if (param_1[7] != 0) {
    FUN_0045bb60(param_1[7]);
  }
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  FUN_00696ed0(&stack0xfffffff8,*(undefined4 *)param_1[4],(undefined4 *)param_1[4]);
  FUN_0045bb60(param_1[4]);
  param_1[4] = 0;
  param_1[5] = 0;
  return;
}


