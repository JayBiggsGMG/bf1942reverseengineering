/*
 * Program: BF1942_r.exe
 * Function: FUN_0049c2f7
 * Entry: 0049c2f7
 * Naming: address-based
 */


undefined4 FUN_0049c2f7(void)

{
  int *piVar1;
  undefined4 uVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_20,"PatchTerrain");
  piVar1 = (int *)(**(code **)(*DAT_00c549cc + 0x28))(local_20);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  if (piVar1 == (int *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = (**(code **)(*piVar1 + 8))(0xebaf3bf9);
  }
  return uVar2;
}


