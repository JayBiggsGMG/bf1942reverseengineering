/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::console_mathExprV3
 * Entry: 0029df54
 * Naming: semantic
 */


/* dice::ref2::io::console_mathExprV3(dice::ref2::Vec3, std::string const&, dice::ref2::Vec3) */

void dice::ref2::io::console_mathExprV3
               (float *param_1,float param_2,float param_3,float param_4,string *param_5,
               float param_6,float param_7,float param_8)

{
  int iVar1;
  float fStack0000001c;
  float fStack00000020;
  float fStack00000024;
  float fStack0000002c;
  float fStack00000030;
  float fStack00000034;
  
  fStack0000001c = param_2;
  fStack00000020 = param_3;
  fStack00000024 = param_4;
  fStack0000002c = param_6;
  fStack00000030 = param_7;
  fStack00000034 = param_8;
  iVar1 = std::string::compare(param_5,"+");
  if ((iVar1 == 0) || (iVar1 = std::string::compare(param_5,"add"), iVar1 == 0)) {
    *param_1 = param_2 + param_6;
    param_1[1] = param_3 + param_7;
    param_1[2] = param_4 + param_8;
  }
  else {
    iVar1 = std::string::compare(param_5,"-");
    if ((iVar1 == 0) || (iVar1 = std::string::compare(param_5,"sub"), iVar1 == 0)) {
      *param_1 = param_2 - param_6;
      param_1[1] = param_3 - param_7;
      param_1[2] = param_4 - param_8;
    }
    else {
      *param_1 = 0.0;
      param_1[1] = 0.0;
      param_1[2] = 0.0;
    }
  }
  return;
}


