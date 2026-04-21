/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::console_mathExprV2
 * Entry: 0029de28
 * Naming: semantic
 */


/* dice::ref2::io::console_mathExprV2(dice::ref2::Vec2, std::string const&, dice::ref2::Vec2) */

void dice::ref2::io::console_mathExprV2
               (float *param_1,float param_2,float param_3,string *param_4,float param_5,
               float param_6)

{
  int iVar1;
  float fStack0000001c;
  float fStack00000020;
  float fStack00000028;
  float fStack0000002c;
  
  fStack0000001c = param_2;
  fStack00000020 = param_3;
  fStack00000028 = param_5;
  fStack0000002c = param_6;
  iVar1 = std::string::compare(param_4,"+");
  if ((iVar1 == 0) || (iVar1 = std::string::compare(param_4,"add"), iVar1 == 0)) {
    *(ulonglong *)param_1 = CONCAT44(param_2 + param_5,param_3 + param_6);
  }
  else {
    iVar1 = std::string::compare(param_4,"-");
    if ((iVar1 == 0) || (iVar1 = std::string::compare(param_4,"sub"), iVar1 == 0)) {
      *(ulonglong *)param_1 = CONCAT44(param_2 - param_5,param_3 - param_6);
    }
    else {
      *param_1 = 0.0;
      param_1[1] = 0.0;
    }
  }
  return;
}


