/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::console_mathExprV4
 * Entry: 0029e0d4
 * Naming: semantic
 */


/* dice::ref2::io::console_mathExprV4(dice::ref2::Vec4, std::string const&, dice::ref2::Vec4) */

void dice::ref2::io::console_mathExprV4
               (undefined8 *param_1,float param_2,float param_3,float param_4,float param_5,
               string *param_6,float param_7,float param_8)

{
  int iVar1;
  float fStack0000001c;
  float fStack00000020;
  float fStack00000024;
  float fStack00000028;
  float fStack00000030;
  float fStack00000034;
  float in_stack_00000038;
  float in_stack_0000003c;
  
  fStack0000001c = param_2;
  fStack00000020 = param_3;
  fStack00000024 = param_4;
  fStack00000028 = param_5;
  fStack00000030 = param_7;
  fStack00000034 = param_8;
  iVar1 = std::string::compare(param_6,"+");
  if ((iVar1 == 0) || (iVar1 = std::string::compare(param_6,"add"), iVar1 == 0)) {
    *param_1 = CONCAT44(param_2 + param_7,param_3 + param_8);
    param_1[1] = CONCAT44(param_4 + in_stack_00000038,param_5 + in_stack_0000003c);
  }
  else {
    iVar1 = std::string::compare(param_6,"-");
    if ((iVar1 == 0) || (iVar1 = std::string::compare(param_6,"sub"), iVar1 == 0)) {
      *param_1 = CONCAT44(param_2 - param_7,param_3 - param_8);
      param_1[1] = CONCAT44(param_4 - in_stack_00000038,param_5 - in_stack_0000003c);
    }
  }
  return;
}


