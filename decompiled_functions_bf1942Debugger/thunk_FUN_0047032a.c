/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_0047032a
 * Entry: 00403986
 * Naming: address-based
 */


undefined4 thunk_FUN_0047032a(void)

{
  int *piVar1;
  int **ppiVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_20 [28];
  
  if (DAT_00c1d618 != (int *)0x0) {
    ppiVar2 = &DAT_00c1d618;
    piVar1 = DAT_00c1d618;
    do {
      (**(code **)(*DAT_00c4ff20 + 0xc))(piVar1);
      ppiVar2 = ppiVar2 + 1;
      piVar1 = *ppiVar2;
    } while (piVar1 != (int *)0x0);
  }
  (**(code **)(*DAT_00c4ff20 + 0x14))(0xc378,0xc379);
  (**(code **)(*DAT_00c4ff20 + 0x14))(0xc378,0xc38d);
  (**(code **)(*DAT_00c4ff20 + 0x14))(0x9c45,0x9c73);
  (**(code **)(*DAT_00c4ff20 + 0x14))(50000,0xc351);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (abStack_20,"HeightMap");
  (**(code **)(*DAT_00c4ff20 + 0x30))(abStack_20,0x8b039bfd);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_20);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (abStack_20,"InputDeviceManager");
  (**(code **)(*DAT_00c4ff20 + 0x30))(abStack_20,0x72ed200);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_20);
  (**(code **)(*DAT_00c4ff20 + 0x38))();
  if (DAT_00c1d618 != (int *)0x0) {
    ppiVar2 = &DAT_00c1d618;
    piVar1 = DAT_00c1d618;
    do {
      (**(code **)(*piVar1 + 0x14))();
      ppiVar2 = ppiVar2 + 1;
      piVar1 = *ppiVar2;
    } while (piVar1 != (int *)0x0);
  }
  FUN_0052b9ad();
  FUN_004f833a();
  FUN_004d33c4();
  FUN_0061a6f5(0);
  return 1;
}


