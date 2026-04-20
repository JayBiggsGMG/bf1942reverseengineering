/*
 * Program: BF1942_r.exe
 * Function: FUN_006421e2
 * Entry: 006421e2
 * Naming: address-based
 */


undefined4 FUN_006421e2(void)

{
  int *piVar1;
  undefined4 *in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [28];
  int *local_8;
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_24,"terrainMarker");
  piVar1 = (int *)(**(code **)(*DAT_00c285d8 + 0x2c))(local_24);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  if (piVar1 != (int *)0x0) {
    piVar1 = (int *)(**(code **)(*piVar1 + 0x2c))();
    if (piVar1 != (int *)0x0) {
      DAT_00c56ce8 = *in_ECX;
      DAT_00c56cec = in_ECX[1];
      DAT_00c56cf0 = in_ECX[2];
      local_8 = piVar1;
      (**(code **)(*piVar1 + 0x40))(&DAT_00c56cb8);
      (**(code **)(*piVar1 + 0x10))();
      FUN_004e1030(&local_8);
      return 1;
    }
  }
  return 0;
}


