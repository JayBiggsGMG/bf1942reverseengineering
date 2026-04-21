// Function: FUN_00722920
// Address: 00722920


undefined4 FUN_00722920(undefined4 param_1)

{
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar1;
  uint uVar2;
  char *pcVar3;
  _func_basic_ostream<char,struct_std::char_traits<char>_>_ptr_basic_ostream<char,struct_std::char_traits<char>_>_ptr
  *p_Var4;
  basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_88 [8];
  basic_ostream<char,struct_std::char_traits<char>_> local_80 [128];
  
  std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_88,3);
  uVar2 = 1;
  do {
    pcVar3 = " ";
    p_Var4 = endl_exref;
    pbVar1 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(local_80,uVar2);
    std::operator<<(pbVar1,pcVar3);
    pbVar1 = (basic_ostream<char,struct_std::char_traits<char>_> *)FUN_00732410();
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar1,p_Var4);
    uVar2 = uVar2 + 1;
  } while (uVar2 < 0x15);
  std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::str
            (local_88);
  std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  _vbase_destructor_(local_88);
  return param_1;
}


