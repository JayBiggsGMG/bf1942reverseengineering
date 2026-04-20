/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_004aa967
 * Entry: 004047a5
 * Naming: address-based
 */


void thunk_FUN_004aa967(float *param_1,undefined4 param_2)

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
  fVar5 = param_1[1];
  fVar2 = param_1[2];
  fVar3 = param_1[3];
  fVar4 = param_1[4];
  in_ECX[7] = fVar1;
  in_ECX[8] = fVar5;
  in_ECX[9] = fVar4;
  in_ECX[0xe] = fVar1 + fVar2;
  in_ECX[0xf] = fVar5;
  in_ECX[0x10] = fVar4;
  in_ECX[0x15] = fVar1 + fVar2;
  in_ECX[0x16] = fVar5 + fVar3;
  in_ECX[0x17] = fVar4;
  in_ECX[0x1c] = fVar1;
  in_ECX[0x1d] = fVar5 + fVar3;
  in_ECX[0x1e] = fVar4;
  return;
}


