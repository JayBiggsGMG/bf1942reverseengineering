// Function: FUN_00441e40
// Address: 00441e40


undefined4 FUN_00441e40(void)

{
  int *piVar1;
  int **ppiVar2;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int *piStack_24;
  
  if (DAT_00973268 != (int *)0x0) {
    ppiVar2 = &DAT_00973268;
    piStack_24 = DAT_00973268;
    do {
      uStack_28 = 0x441e5e;
      (**(code **)(*DAT_009a4f50 + 0xc))();
      piStack_24 = ppiVar2[1];
      ppiVar2 = ppiVar2 + 1;
    } while (piStack_24 != (int *)0x0);
  }
  piStack_24 = (int *)DAT_008dcbc8;
  uStack_28 = DAT_008dcbc4;
  uStack_2c = 0x441e81;
  (**(code **)(*DAT_009a4f50 + 0x14))();
  uStack_2c = DAT_008dcbec;
  uStack_30 = DAT_008dcbe8;
  uStack_34 = 0x441e9a;
  (**(code **)(*DAT_009a4f50 + 0x14))();
  uStack_34 = DAT_00900f00;
  uStack_38 = DAT_00900eec;
  uStack_3c = 0x441eb3;
  (**(code **)(*DAT_009a4f50 + 0x14))();
  uStack_3c = DAT_008dcb80;
  (**(code **)(*DAT_009a4f50 + 0x14))();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &uStack_3c,"HeightMap");
  (**(code **)(*DAT_009a4f50 + 0x30))();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0xffffffbc);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0xffffffbc,"InputDeviceManager");
  (**(code **)(*DAT_009a4f50 + 0x30))(&stack0xffffffbc);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0xffffffb4);
  (**(code **)(*DAT_009a4f50 + 0x38))();
  if (DAT_00973268 != (int *)0x0) {
    ppiVar2 = &DAT_00973268;
    piVar1 = DAT_00973268;
    do {
      (**(code **)(*piVar1 + 0x14))();
      piVar1 = ppiVar2[1];
      ppiVar2 = ppiVar2 + 1;
    } while (piVar1 != (int *)0x0);
  }
  FUN_004bd4c0();
  FUN_0049b2d0();
  FUN_004830c0();
  FUN_005aac30(0);
  return 1;
}


