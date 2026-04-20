/*
 * Program: BF1942_r.exe
 * Function: FUN_008102eb
 * Entry: 008102eb
 * Naming: address-based
 */


undefined4 FUN_008102eb(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  char *pcVar2;
  basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_8c [8];
  basic_ostream<char,struct_std::char_traits<char>_> local_84 [128];
  
  std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_8c,3);
  if (DAT_00d34980 == 0) {
    iVar1 = thunk_FUN_00494e6c(0x34);
    if (iVar1 != 0) {
      FUN_007f657d(param_2,param_3);
    }
    pcVar2 = "LODManager created.";
  }
  else {
    pcVar2 = "LODManager already created.";
  }
  std::operator<<(local_84,pcVar2);
  std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::str
            (local_8c);
  std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  _vbase_destructor_(local_8c);
  return param_1;
}


