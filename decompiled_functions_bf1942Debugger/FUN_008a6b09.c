/*
 * Program: BF1942_r.exe
 * Function: FUN_008a6b09
 * Entry: 008a6b09
 * Naming: address-based
 */


undefined4
FUN_008a6b09(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined4 param_9,undefined4 param_10)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  basic_ostream<char,struct_std::char_traits<char>_> *this;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  iVar1 = thunk_FUN_00494e6c(0x184);
  if (iVar1 == 0) {
    param_10 = 0;
  }
  else {
    param_10 = FUN_008a65f9(param_1,DAT_00c54448,param_2,param_3,param_4,param_5,param_6,param_7,
                            param_8,param_9,param_10);
  }
  FUN_008a6472(&param_10);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_3c,"AI\\AIPathfinding.cpp");
  iVar1 = FUN_006018db(0,local_3c,0x372,local_20);
  iVar2 = FUN_008a05ea();
  uVar3 = iVar2 - 1;
  this = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                         "Added searchmap: ");
  std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(this,uVar3);
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  return 1;
}


