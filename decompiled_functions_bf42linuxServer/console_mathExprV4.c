// Original: console_mathExprV4
// Cleaned: console::mathExprV4
// Address: 0x083F7330


/* dice::ref2::io::console_mathExprV4(dice::ref2::Vec4, std::string const&, dice::ref2::Vec4) */

float * dice::ref2::io::console_mathExprV4
                  (float *param_1,float param_2,float param_3,float param_4,float param_5,
                  char *param_6,float param_7,float param_8,float param_9,float param_10)

{
  int iVar1;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  
  local_1c = param_2;
  local_18 = param_3;
  local_14 = param_4;
  local_10 = param_5;
  local_2c = param_7;
  local_28 = param_8;
  local_24 = param_9;
  local_20 = param_10;
  iVar1 = std::string::compare(param_6);
  if ((iVar1 == 0) || (iVar1 = std::string::compare(param_6), iVar1 == 0)) {
    local_3c = local_2c + local_1c;
    local_38 = local_28 + local_18;
    local_34 = local_24 + local_14;
    local_30 = local_20 + local_10;
  }
  else {
    iVar1 = std::string::compare(param_6);
    if ((iVar1 != 0) && (iVar1 = std::string::compare(param_6), iVar1 != 0)) {
      return param_1;
    }
    BaseVector4<float,dice::ref2::VectorTraits4<float>>::set
              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_3c,local_1c - local_2c,
               local_18 - local_28,local_14 - local_24,local_10 - local_20);
  }
  *param_1 = local_3c;
  param_1[1] = local_38;
  param_1[2] = local_34;
  param_1[3] = local_30;
  return param_1;
}

