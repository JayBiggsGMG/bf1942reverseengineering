/*
 * Program: BF1942_r.exe
 * Function: FUN_007b391b
 * Entry: 007b391b
 * Naming: address-based
 */


basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
FUN_007b391b(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1,
            int param_2,int param_3,int param_4,int param_5,int param_6)

{
  char *pcVar1;
  
  if (param_3 == 1) {
    if (param_2 <= param_4) {
      pcVar1 = "Debriefing/medals/axis_gold_8x8.tga";
      goto LAB_007b3989;
    }
    if (param_2 - param_4 <= param_5) {
      pcVar1 = "Debriefing/medals/axis_silver_8x8.tga";
      goto LAB_007b3989;
    }
    if ((param_2 - param_4) - param_5 <= param_6) {
      pcVar1 = "Debriefing/medals/axis_bronze_8x8.tga";
      goto LAB_007b3989;
    }
  }
  else if (param_3 == 2) {
    if (param_2 <= param_4) {
      pcVar1 = "Debriefing/medals/allied_gold_8x8.tga";
      goto LAB_007b3989;
    }
    if (param_2 - param_4 <= param_5) {
      pcVar1 = "Debriefing/medals/allied_silver_8x8.tga";
      goto LAB_007b3989;
    }
    if ((param_2 - param_4) - param_5 <= param_6) {
      pcVar1 = "Debriefing/medals/allied_bronze_8x8.tga";
      goto LAB_007b3989;
    }
  }
  pcVar1 = "Debriefing/medals/empty_8x8.tga";
LAB_007b3989:
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(param_1,pcVar1);
  return param_1;
}


