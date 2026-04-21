// Original: console_mathExprV2
// Cleaned: console::mathExprV2
// Address: 0x083F7170


/* dice::ref2::io::console_mathExprV2(dice::ref2::Vec2, std::string const&, dice::ref2::Vec2) */

float * dice::ref2::io::console_mathExprV2
                  (float *param_1,float param_2,float param_3,char *param_4,float param_5,
                  float param_6)

{
  int iVar1;
  
  iVar1 = std::string::compare(param_4);
  if ((iVar1 == 0) || (iVar1 = std::string::compare(param_4), iVar1 == 0)) {
    param_5 = param_5 + param_2;
    param_6 = param_6 + param_3;
  }
  else {
    iVar1 = std::string::compare(param_4);
    if ((iVar1 != 0) && (iVar1 = std::string::compare(param_4), iVar1 != 0)) {
      *param_1 = 0.0;
      param_1[1] = 0.0;
      return param_1;
    }
    param_5 = param_2 - param_5;
    param_6 = param_3 - param_6;
  }
  *param_1 = param_5;
  param_1[1] = param_6;
  return param_1;
}

