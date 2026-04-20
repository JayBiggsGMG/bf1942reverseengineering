/*
 * Program: BF1942_r.exe
 * Function: FUN_00581f90
 * Entry: 00581f90
 * Naming: address-based
 */


void FUN_00581f90(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00b4c388;
  in_ECX[0x1b] = &PTR_LAB_00b4c374;
  FUN_005801fc(0,0x29838);
  (**(code **)(*DAT_00c3b378 + 0xdc))();
  (**(code **)(*DAT_00c3b378 + 0xfc))();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x31));
  FUN_0052b0ab();
  FUN_005e9f0c();
  return;
}


