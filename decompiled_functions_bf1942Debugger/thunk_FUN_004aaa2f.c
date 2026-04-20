/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_004aaa2f
 * Entry: 00409570
 * Naming: address-based
 */


void thunk_FUN_004aaa2f(float *param_1,undefined4 param_2,undefined4 param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined4 *in_ECX;
  
  in_ECX[4] = 0xffffffff;
  in_ECX[5] = 0xffffffff;
  *(undefined1 *)(in_ECX + 6) = 0;
  *in_ECX = param_2;
  *(undefined1 *)(in_ECX + 1) = 1;
  in_ECX[2] = 7;
  in_ECX[3] = 8;
  _vector_constructor_iterator_(in_ECX + 7,0x1c,4,(_func_void_ptr_void_ptr *)&LAB_0040bb68);
  fVar1 = *param_1;
  fVar2 = param_1[2];
  fVar3 = param_1[1];
  fVar4 = param_1[3];
  fVar5 = param_1[4];
  thunk_FUN_004aa929(fVar1,fVar3,fVar5,param_3);
  thunk_FUN_004aa929(fVar1 + fVar2,fVar3,fVar5,param_3);
  thunk_FUN_004aa929(fVar1 + fVar2,fVar3 + fVar4,fVar5,param_3);
  thunk_FUN_004aa929(fVar1,fVar3 + fVar4,fVar5,param_3);
  return;
}


