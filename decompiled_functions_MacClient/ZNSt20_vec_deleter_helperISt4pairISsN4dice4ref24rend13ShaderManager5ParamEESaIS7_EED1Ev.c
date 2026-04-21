/*
 * Program: Battlefield 1942
 * Function: __ZNSt20__vec_deleter_helperISt4pairISsN4dice4ref24rend13ShaderManager5ParamEESaIS7_EED1Ev
 * Entry: 00840474
 * Naming: semantic
 */


void __ZNSt20__vec_deleter_helperISt4pairISsN4dice4ref24rend13ShaderManager5ParamEESaIS7_EED1Ev
               (int *param_1)

{
  string *psVar1;
  string *psVar2;
  
  psVar1 = (string *)(*param_1 + param_1[3] * 0x2c);
  psVar2 = psVar1 + param_1[1] * 0x2c;
  while (psVar1 < psVar2) {
    if (*(int **)(psVar2 + -0x1c) != (int *)0x0) {
      (**(code **)(**(int **)(psVar2 + -0x1c) + 4))();
    }
    if (*(int **)(psVar2 + -0x20) != (int *)0x0) {
      (**(code **)(**(int **)(psVar2 + -0x20) + 4))();
    }
    std::string::~string(psVar2 + -0x2c);
    psVar2 = psVar2 + -0x2c;
  }
  param_1[1] = 0;
  __ZNSt13__vec_deleterISt4pairISsN4dice4ref24rend13ShaderManager5ParamEESaIS7_EED2Ev(param_1);
  return;
}


