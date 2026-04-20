/*
 * Program: BF1942_r.exe
 * Function: FUN_0057ba65
 * Entry: 0057ba65
 * Naming: address-based
 */


void FUN_0057ba65(void)

{
  char *pcVar1;
  int iVar2;
  undefined4 uVar3;
  basic_istream<char,struct_std::char_traits<char>_> *in_ECX;
  undefined4 *in_EDX;
  char *_Str2;
  size_t _MaxCount;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  std::operator>>(in_ECX,local_20);
  _MaxCount = 2;
  _Str2 = "id";
  pcVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                     (local_20);
  iVar2 = _strnicmp(pcVar1,_Str2,_MaxCount);
  if (iVar2 == 0) {
    pcVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
             c_str(local_20);
    iVar2 = atoi(pcVar1 + 2);
    uVar3 = (**(code **)(*DAT_00c285d4 + 0x20))(iVar2);
  }
  else {
    uVar3 = (**(code **)(*DAT_00c285d4 + 0x10))(local_20);
  }
  *in_EDX = uVar3;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  return;
}


