// Function: FUN_00505d20
// Address: 00505d20


undefined4 * __fastcall FUN_00505d20(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined1 *puStack_110;
  undefined1 local_fa;
  undefined1 local_f9 [5];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_f4 [12];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_e8 [232];
  
  puStack_110 = (undefined1 *)0xbc3;
  *param_1 = &PTR_LAB_008eb6f0;
  param_1[1] = 1;
  param_1[2] = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  FUN_0061cc80();
  puStack_110 = local_f9;
  *(undefined1 *)(param_1 + 0xb) = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  FUN_007bc620();
  puStack_110 = &local_fa;
  FUN_007bc620();
  puStack_110 = &local_fa;
  FUN_007bc620();
  puStack_110 = &local_fa;
  FUN_007bc620();
  puStack_110 = &local_fa;
  FUN_007bc620();
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  puStack_110 = &local_fa;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  *(undefined1 *)(param_1 + 0x27) = 0;
  FUN_007bc620();
  puStack_110 = &local_fa;
  FUN_00735490();
  puStack_110 = &local_fa;
  FUN_00735490();
  param_1[0x31] = param_1 + 0x32;
  puVar1 = param_1 + 0x34;
  iVar2 = 2;
  do {
    puVar1[-1] = 0;
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1 = puVar1 + 4;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  param_1[0x3a] = 0;
  param_1[0x3c] = 0;
  param_1[0x3d] = 0;
  param_1[0x3e] = 0;
  param_1[0x3f] = 0;
  param_1[0x40] = 0;
  puStack_110 = &local_fa;
  param_1[0x42] = 0;
  param_1[0x43] = 0;
  param_1[0x44] = 0;
  param_1[0x46] = 0;
  param_1[0x47] = 0;
  param_1[0x48] = 0;
  FUN_007bc620();
  puStack_110 = &local_fa;
  FUN_007bc620();
  puStack_110 = &local_fa;
  FUN_007bc620();
  puStack_110 = &local_fa;
  FUN_007bc620();
  puStack_110 = (undefined1 *)0xc;
  iVar2 = FUN_0045baf0();
  if (iVar2 != 0) {
    *(int *)iVar2 = iVar2;
  }
  if ((int *)(iVar2 + 4) != (int *)0x0) {
    *(int *)(iVar2 + 4) = iVar2;
  }
  param_1[0x56] = iVar2;
  param_1[0x57] = 0;
  puStack_110 = (undefined1 *)0x14;
  param_1[0x58] = 0;
  iVar2 = FUN_0045baf0();
  if (iVar2 != 0) {
    *(int *)iVar2 = iVar2;
  }
  if ((int *)(iVar2 + 4) != (int *)0x0) {
    *(int *)(iVar2 + 4) = iVar2;
  }
  param_1[0x5a] = iVar2;
  param_1[0x5b] = 0;
  param_1[0x5d] = 0;
  param_1[0x5e] = 0;
  param_1[0x5f] = 0;
  puStack_110 = (undefined1 *)0x0;
  iVar2 = (**(code **)(*DAT_009a4f50 + 0x28))();
  param_1[4] = iVar2;
  if (iVar2 == 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_e8,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0xfffffefc,"");
    iVar2 = FUN_005821a0();
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                    "can\'t create static culler");
    FUN_00582270();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0xfffffefc);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_e8);
  }
  iVar2 = (**(code **)(*DAT_009a4f50 + 0x28))();
  param_1[2] = iVar2;
  if (iVar2 == 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &puStack_110,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_f4,"");
    iVar2 = FUN_005821a0(4,abStack_f4,0);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                    "can\'t create dynamic culler");
    FUN_00582270();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_f4);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &puStack_110);
  }
  iVar2 = (**(code **)(*DAT_009a4f50 + 0x28))(DAT_008dcb94,DAT_008dcb8c);
  param_1[5] = iVar2;
  if (iVar2 == 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0xfffffee4,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0xffffff00,"");
    iVar2 = FUN_005821a0(4,&stack0xffffff00,0,&stack0xfffffee4);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                    "can\'t create noCollisionCuller culler");
    FUN_00582270();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0xffffff00);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0xfffffee4);
  }
  iVar2 = (**(code **)(*DAT_009a4f50 + 0x28))(DAT_008dcb90,DAT_008dcb8c,0);
  param_1[6] = iVar2;
  if (iVar2 == 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0xfffffed8,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0xfffffef4,"");
    iVar2 = FUN_005821a0(4,&stack0xfffffef4,0,&stack0xfffffed8);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                    "can\'t create dynamic culler");
    FUN_00582270();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0xfffffef4);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0xfffffed8);
  }
  FUN_00504240(0x80);
  FUN_00504240(0x200);
  FUN_00504240(0x40);
  FUN_005042e0(0x80);
  return param_1;
}


