// Original: console_mathExprV3
// Cleaned: console::mathExprV3
// Address: 0x083F7240


/* dice::ref2::io::console_mathExprV3(dice::ref2::Vec3, std::string const&, dice::ref2::Vec3) */

float * dice::ref2::io::console_mathExprV3
                  (float *param_1,float param_2,float param_3,float param_4,char *param_5,
                  float param_6,float param_7,float param_8)

{
  int iVar1;
  
  iVar1 = std::string::compare(param_5);
  if ((iVar1 == 0) || (iVar1 = std::string::compare(param_5), iVar1 == 0)) {
    param_6 = param_6 + param_2;
    param_7 = param_7 + param_3;
    param_8 = param_8 + param_4;
  }
  else {
    iVar1 = std::string::compare(param_5);
    if ((iVar1 != 0) && (iVar1 = std::string::compare(param_5), iVar1 != 0)) {
      *param_1 = 0.0;
      param_1[1] = 0.0;
      param_1[2] = 0.0;
      return param_1;
    }
    param_6 = param_2 - param_6;
    param_7 = param_3 - param_7;
    param_8 = param_4 - param_8;
  }
  *param_1 = param_6;
  param_1[1] = param_7;
  param_1[2] = param_8;
  return param_1;
}

