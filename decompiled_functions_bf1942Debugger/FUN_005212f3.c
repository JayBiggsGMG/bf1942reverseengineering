/*
 * Program: BF1942_r.exe
 * Function: FUN_005212f3
 * Entry: 005212f3
 * Naming: address-based
 */


void FUN_005212f3(void)

{
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *in_ECX;
  uint in_EDX;
  int iVar3;
  char *pcVar4;
  basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_a8 [8];
  basic_ostream<char,struct_std::char_traits<char>_> local_a0 [128];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_a8,3);
  iVar3 = 0;
  do {
    if ((in_EDX & 1 << ((byte)iVar3 & 0x1f)) != 0) {
      pcVar4 = ", ";
      pbVar1 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(local_a0,iVar3);
      std::operator<<(pbVar1,pcVar4);
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 < 0x20);
  pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
           str(local_a8);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(in_ECX,pbVar2);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  _vbase_destructor_(local_a8);
  return;
}


