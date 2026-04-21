/*
 * Program: Battlefield 1942
 * Function: __ZNSt13__vec_deleterISt4pairISsN4dice4ref24rend13ShaderManager5ParamEESaIS7_EE12erase_at_endEmN10Metrowerks8int2typeILi0EEE
 * Entry: 0083ffc4
 * Naming: semantic
 */


void __ZNSt13__vec_deleterISt4pairISsN4dice4ref24rend13ShaderManager5ParamEESaIS7_EE12erase_at_endEmN10Metrowerks8int2typeILi0EEE
               (int *param_1,int param_2)

{
  int iVar1;
  string *psVar2;
  
  iVar1 = param_1[1];
  param_1[1] = iVar1 - param_2;
  psVar2 = (string *)(*param_1 + iVar1 * 0x2c);
  for (; param_2 != 0; param_2 = param_2 + -1) {
    if (*(int **)(psVar2 + -0x1c) != (int *)0x0) {
      (**(code **)(**(int **)(psVar2 + -0x1c) + 4))();
    }
    if (*(int **)(psVar2 + -0x20) != (int *)0x0) {
      (**(code **)(**(int **)(psVar2 + -0x20) + 4))();
    }
    std::string::~string(psVar2 + -0x2c);
    psVar2 = psVar2 + -0x2c;
  }
  return;
}


