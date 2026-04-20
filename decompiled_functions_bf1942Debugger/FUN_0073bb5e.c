/*
 * Program: BF1942_r.exe
 * Function: FUN_0073bb5e
 * Entry: 0073bb5e
 * Naming: address-based
 */


basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
FUN_0073bb5e(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1,
            undefined4 param_2)

{
  char *pcVar1;
  
  switch(param_2) {
  case 1:
    pcVar1 = "TF_RGB_888";
    break;
  case 2:
    pcVar1 = "TF_ARGB_8888";
    break;
  case 3:
    pcVar1 = "TF_XRGB_8888";
    break;
  case 4:
    pcVar1 = "TF_ARGB_4444";
    break;
  case 5:
    pcVar1 = "TF_ARGB_1555";
    break;
  case 6:
    pcVar1 = "TF_RGB_565";
    break;
  case 7:
    pcVar1 = "TF_RGB_555";
    break;
  case 8:
    pcVar1 = "TF_A_8";
    break;
  case 9:
    pcVar1 = "TF_L_8";
    break;
  case 10:
    pcVar1 = "TF_P_8";
    break;
  default:
    pcVar1 = "TF_NOT_SUPPORTED";
    break;
  case 0xc:
    pcVar1 = "TF_S3TC1";
    break;
  case 0xd:
    pcVar1 = "TF_S3TC2";
    break;
  case 0xe:
    pcVar1 = "TF_S3TC3";
    break;
  case 0xf:
    pcVar1 = "TF_S3TC4";
    break;
  case 0x10:
    pcVar1 = "TF_S3TC5";
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(param_1,pcVar1);
  return param_1;
}


