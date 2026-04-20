/*
 * Program: BF1942_r.exe
 * Function: FUN_007b37bf
 * Entry: 007b37bf
 * Naming: address-based
 */


basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
FUN_007b37bf(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1,
            int param_2,char param_3)

{
  char *pcVar1;
  
  if (param_3 == '\0') {
    if (param_2 == 0) {
      pcVar1 = "Debriefing/classes/class_scout_16x16.tga";
      goto LAB_007b384b;
    }
    if (param_2 == 1) {
      pcVar1 = "Debriefing/classes/class_assault_16x16.tga";
      goto LAB_007b384b;
    }
    if (param_2 == 2) {
      pcVar1 = "Debriefing/classes/class_at_16x16.tga";
      goto LAB_007b384b;
    }
    if (param_2 == 3) {
      pcVar1 = "Debriefing/classes/class_medic_16x16.tga";
      goto LAB_007b384b;
    }
    if (param_2 == 4) {
      pcVar1 = "Debriefing/classes/class_engineer_16x16.tga";
      goto LAB_007b384b;
    }
    if (param_2 == 5) {
      pcVar1 = "Debriefing/classes/class_jetpack_16x16.dds";
      goto LAB_007b384b;
    }
  }
  else {
    if (param_2 == 0) {
      pcVar1 = "Debriefing/classes/class_bot_scout_16x16.tga";
      goto LAB_007b384b;
    }
    if (param_2 == 1) {
      pcVar1 = "Debriefing/classes/class_bot_assault_16x16.tga";
      goto LAB_007b384b;
    }
    if (param_2 == 2) {
      pcVar1 = "Debriefing/classes/class_bot_at_16x16.tga";
      goto LAB_007b384b;
    }
    if (param_2 == 3) {
      pcVar1 = "Debriefing/classes/class_bot_medic_16x16.tga";
      goto LAB_007b384b;
    }
    if (param_2 == 4) {
      pcVar1 = "Debriefing/classes/class_bot_engineer_16x16.tga";
      goto LAB_007b384b;
    }
    if (param_2 == 5) {
      pcVar1 = "Debriefing/classes/class_bot_jetpack_16x16.dds";
      goto LAB_007b384b;
    }
  }
  pcVar1 = "Debriefing/medals/empty_8x8.tga";
LAB_007b384b:
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(param_1,pcVar1);
  return param_1;
}


