// Function: FUN_00729960
// Address: 00729960


undefined4 FUN_00729960(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  char *pcVar2;
  basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_88 [8];
  basic_ostream<char,struct_std::char_traits<char>_> local_80 [128];
  
  std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_88,3);
  if (DAT_00a89718 == 0) {
    iVar1 = FUN_0045baf0(0x34);
    if (iVar1 != 0) {
      FUN_0071ec20(param_2,param_3);
    }
    pcVar2 = "LODManager created.";
  }
  else {
    pcVar2 = "LODManager already created.";
  }
  std::operator<<(local_80,pcVar2);
  std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::str
            (local_88);
  std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  _vbase_destructor_(local_88);
  return param_1;
}


