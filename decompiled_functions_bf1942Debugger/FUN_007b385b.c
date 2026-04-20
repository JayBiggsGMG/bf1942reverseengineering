/*
 * Program: BF1942_r.exe
 * Function: FUN_007b385b
 * Entry: 007b385b
 * Naming: address-based
 */


basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
FUN_007b385b(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1,
            char param_2)

{
  char *pcVar1;
  
  if (param_2 == '\0') {
    pcVar1 = "Debriefing/classes/dead_16x16.tga";
  }
  else {
    pcVar1 = "Debriefing/classes/bot_dead_16x16.tga";
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(param_1,pcVar1);
  return param_1;
}


