// Function: FUN_007dd8b0
// Address: 007dd8b0


undefined4 * __thiscall FUN_007dd8b0(undefined4 *param_1,undefined4 param_2)

{
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar1;
  char *pcVar2;
  
  FUN_007eb390(param_2);
  *param_1 = &PTR_FUN_0093f300;
  FUN_007bc620(&param_2,&param_2);
  FUN_006530c0(&param_2,&param_2);
  pcVar2 = "empty.tga";
  param_2 = 0;
  pbVar1 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           FUN_007dd850(&param_2);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            (pbVar1,pcVar2);
  pcVar2 = "Icon_vehicledot_local.tga";
  param_2 = 1;
  pbVar1 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           FUN_007dd850(&param_2);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            (pbVar1,pcVar2);
  pcVar2 = "Icon_vehicledot_empty.tga";
  param_2 = 2;
  pbVar1 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           FUN_007dd850(&param_2);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            (pbVar1,pcVar2);
  pcVar2 = "Icon_vehicledot_friend.tga";
  param_2 = 3;
  pbVar1 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           FUN_007dd850(&param_2);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            (pbVar1,pcVar2);
  pcVar2 = "Icon_vehicledot_enemy.tga";
  param_2 = 4;
  pbVar1 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           FUN_007dd850(&param_2);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            (pbVar1,pcVar2);
  return param_1;
}


