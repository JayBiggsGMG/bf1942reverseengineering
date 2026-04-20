/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_004211fa
 * Entry: 0040983b
 * Naming: address-based
 */


void thunk_FUN_004211fa(int param_1)

{
  int iVar1;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_20 [28];
  
  if (param_1 < 1) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_20,"value > 0");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_3c,"BFMainNewRend\\BFPlayer.cpp");
    iVar1 = FUN_006018db(3,abStack_3c,0x480,abStack_20);
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
              ((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),param_1);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_20);
  }
  if (*(int *)(in_ECX + 0xac) != param_1) {
    *(undefined4 *)(in_ECX + 0xc4) = 0;
  }
  *(int *)(in_ECX + 0xac) = param_1;
  iVar1 = (**(code **)(*DAT_00c285dc + 0x20))();
  if (in_ECX == iVar1) {
    FUN_0077c56b();
  }
  return;
}


