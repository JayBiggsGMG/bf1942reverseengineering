/*
 * Program: BF1942_r.exe
 * Function: FUN_0081c62d
 * Entry: 0081c62d
 * Naming: address-based
 */


void FUN_0081c62d(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  if (*(int *)(in_ECX + 4) != -1) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_20,"m_maxBotCount == -1");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"AI\\AISettings.cpp");
    iVar1 = FUN_006018db(3,local_3c,0xfc,local_20);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                    "Bot count has already been set!");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  }
  *(undefined4 *)(in_ECX + 4) = param_1;
  iVar1 = thunk_FUN_00494e6c(0x10);
  if (iVar1 != 0) {
    FUN_007f69b6();
  }
  FUN_0081c5b7();
  return;
}


