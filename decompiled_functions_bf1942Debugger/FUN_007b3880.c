/*
 * Program: BF1942_r.exe
 * Function: FUN_007b3880
 * Entry: 007b3880
 * Naming: address-based
 */


basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
FUN_007b3880(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1,
            undefined4 param_2,undefined4 param_3)

{
  char *pcVar1;
  
  switch(param_2) {
  case 0:
    pcVar1 = "ToolTip/1_16x16.tga";
    break;
  case 1:
    pcVar1 = "ToolTip/2_16x16.tga";
    break;
  case 2:
    pcVar1 = "ToolTip/3_16x16.tga";
    break;
  case 3:
    pcVar1 = "ToolTip/4_16x16.tga";
    break;
  case 4:
    pcVar1 = "ToolTip/5_16x16.tga";
    break;
  case 5:
    pcVar1 = "ToolTip/6_16x16.tga";
    break;
  case 6:
    pcVar1 = "ToolTip/7_16x16.tga";
    break;
  case 7:
    pcVar1 = "ToolTip/8_16x16.tga";
    break;
  case 8:
    pcVar1 = "ToolTip/9_16x16.tga";
    break;
  case 9:
    pcVar1 = "ToolTip/10_16x16.tga";
    break;
  default:
    FUN_007b385b(param_1,param_3);
    return param_1;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(param_1,pcVar1);
  return param_1;
}


