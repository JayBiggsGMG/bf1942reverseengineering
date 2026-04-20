/*
 * Program: BF1942_r.exe
 * Function: FUN_00780824
 * Entry: 00780824
 * Naming: address-based
 */


basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
FUN_00780824(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1,
            int param_2,int param_3)

{
  char *pcVar1;
  
  if (param_3 == 1) {
    if (param_2 == 1) {
      pcVar1 = "Debriefing/medals/axis_XL_gold_32x32.tga";
      goto LAB_00780896;
    }
    if (param_2 == 2) {
      pcVar1 = "Debriefing/medals/axis_XL_silver_32x32.tga";
      goto LAB_00780896;
    }
    if (param_2 == 3) {
      pcVar1 = "Debriefing/medals/axis_XL_bronze_32x32.tga";
      goto LAB_00780896;
    }
  }
  else {
    if (param_3 != 2) {
      pcVar1 = "Debriefing/medals/empty_8x8.tga";
      goto LAB_00780896;
    }
    if (param_2 == 1) {
      pcVar1 = "Debriefing/medals/allied_XL_gold_32x32.tga";
      goto LAB_00780896;
    }
    if (param_2 == 2) {
      pcVar1 = "Debriefing/medals/allied_XL_silver_32x32.tga";
      goto LAB_00780896;
    }
    if (param_2 == 3) {
      pcVar1 = "Debriefing/medals/allied_XL_bronze_32x32.tga";
      goto LAB_00780896;
    }
  }
  pcVar1 = "Debriefing/medals/empty_8x8.tga";
LAB_00780896:
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(param_1,pcVar1);
  return param_1;
}


