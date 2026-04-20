/*
 * Program: BF1942_r.exe
 * Function: FUN_008f17b6
 * Entry: 008f17b6
 * Naming: address-based
 */


void FUN_008f17b6(undefined4 param_1)

{
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar1;
  undefined4 *in_ECX;
  char *pcVar2;
  
  FUN_008fed63(param_1);
  *in_ECX = &PTR_FUN_00bb8168;
  FUN_0051e218();
  thunk_FUN_0042dfdb();
  param_1 = 0;
  pcVar2 = "empty.tga";
  pbVar1 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           FUN_008f1770(&param_1);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            (pbVar1,pcVar2);
  pcVar2 = "Icon_vehicledot_local.tga";
  param_1 = 1;
  pbVar1 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           FUN_008f1770(&param_1);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            (pbVar1,pcVar2);
  pcVar2 = "Icon_vehicledot_empty.tga";
  param_1 = 2;
  pbVar1 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           FUN_008f1770(&param_1);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            (pbVar1,pcVar2);
  pcVar2 = "Icon_vehicledot_friend.tga";
  param_1 = 3;
  pbVar1 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           FUN_008f1770(&param_1);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            (pbVar1,pcVar2);
  pcVar2 = "Icon_vehicledot_enemy.tga";
  param_1 = 4;
  pbVar1 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           FUN_008f1770(&param_1);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            (pbVar1,pcVar2);
  return;
}


