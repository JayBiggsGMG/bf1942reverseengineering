/*
 * Program: BF1942_r.exe
 * Function: FUN_004e6587
 * Entry: 004e6587
 * Naming: address-based
 */


void FUN_004e6587(undefined4 param_1)

{
  char cVar1;
  char *pcVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar3;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  pcVar2 = (char *)(**(code **)(**(int **)(in_ECX + 0x2c) + 0x18))(&DAT_00b07844,param_1);
  pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           std::operator+(local_3c,pcVar2);
  std::operator+(local_20,pbVar3);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
  cVar1 = FUN_0051d386(param_1,1);
  if (cVar1 != '\0') {
    FUN_005205ec(local_20,1);
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  return;
}


