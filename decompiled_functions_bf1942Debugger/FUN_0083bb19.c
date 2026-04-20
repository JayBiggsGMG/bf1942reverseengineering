/*
 * Program: BF1942_r.exe
 * Function: FUN_0083bb19
 * Entry: 0083bb19
 * Naming: address-based
 */


void FUN_0083bb19(int param_1)

{
  int iVar1;
  int *in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  if (-1 < param_1) {
    iVar1 = (**(code **)(*in_ECX + 0xf8))();
    if (param_1 < iVar1) goto LAB_0083bb8b;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_20,"iPosition >= 0 && iPosition < getStrategicPathLength()");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_3c,"AIBot\\BotMain.cpp");
  FUN_006018db(3,local_3c,0xb3a,local_20);
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
LAB_0083bb8b:
  FUN_0083a4c9(param_1);
  return;
}


