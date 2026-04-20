/*
 * Program: BF1942_r.exe
 * Function: FUN_007aa6a1
 * Entry: 007aa6a1
 * Naming: address-based
 */


void FUN_007aa6a1(undefined4 param_1)

{
  int iVar1;
  basic_ostream<char,struct_std::char_traits<char>_> *this;
  int in_ECX;
  undefined4 uVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_3c,"BFMenu\\GeneralOptions.cpp");
  iVar1 = FUN_006018db(0,local_3c,0x116,local_20);
  uVar2 = param_1;
  this = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                         "setStaticMinimap: ");
  std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(this,SUB41(uVar2,0));
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  *(char *)(in_ECX + 0x3c) = (char)param_1;
  if (*(int *)(DAT_00c1de90 + 0x6e4) != 0) {
    thunk_FUN_004a9770(param_1);
  }
  return;
}


