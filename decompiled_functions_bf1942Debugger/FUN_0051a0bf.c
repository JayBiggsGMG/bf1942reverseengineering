/*
 * Program: BF1942_r.exe
 * Function: FUN_0051a0bf
 * Entry: 0051a0bf
 * Naming: address-based
 */


bool FUN_0051a0bf(void *param_1)

{
  int iVar1;
  basic_ostream<char,struct_std::char_traits<char>_> *this;
  int in_ECX;
  void *pvVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_3c,"BFMultiPlayer\\GameEventManager.cpp");
  iVar1 = FUN_006018db(0,local_3c,0x184,local_20);
  pvVar2 = param_1;
  this = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                         "dep: event: adding to send queue ");
  std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(this,pvVar2);
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  if (param_1 != (void *)0x0) {
    *(undefined4 *)((int)param_1 + 4) = *(undefined4 *)(in_ECX + 0x7c);
    *(int *)(in_ECX + 0x7c) = *(int *)(in_ECX + 0x7c) + 1;
    FUN_0051a090(param_1);
  }
  return param_1 != (void *)0x0;
}


