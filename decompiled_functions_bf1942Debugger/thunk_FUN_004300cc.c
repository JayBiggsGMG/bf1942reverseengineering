/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_004300cc
 * Entry: 00408396
 * Naming: address-based
 */


undefined4 thunk_FUN_004300cc(void)

{
  bool bVar1;
  undefined4 uVar2;
  
  bVar1 = std::operator==((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                           *)&stack0x00000004,"std::string");
  if (bVar1) {
    uVar2 = 0;
  }
  else {
    uVar2 = 0xffffffff;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000004);
  return uVar2;
}


