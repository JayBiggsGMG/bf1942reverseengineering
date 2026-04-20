/*
 * Program: BF1942_r.exe
 * Function: FUN_00641ee1
 * Entry: 00641ee1
 * Naming: address-based
 */


void FUN_00641ee1(void)

{
  int iVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [28];
  uint local_8;
  
  local_8 = 0;
  if (DAT_00c56930 != (undefined4 *)0x0) {
    (**(code **)*DAT_00c56930)(1);
  }
  iVar1 = thunk_FUN_00494e6c(0x68);
  if (iVar1 == 0) {
    DAT_00c56930 = (undefined4 *)0x0;
  }
  else {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24,"roadMap")
    ;
    local_8 = 1;
    DAT_00c56930 = (undefined4 *)FUN_0080595d(local_24,0,0,6,DAT_00d34b88,DAT_00d34b80);
  }
  if ((local_8 & 1) != 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  }
  FUN_00641bcb();
  return;
}


