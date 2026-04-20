/*
 * Program: BF1942_r.exe
 * Function: FUN_0092f0f9
 * Entry: 0092f0f9
 * Naming: address-based
 */


void FUN_0092f0f9(byte param_1)

{
  undefined4 *in_ECX;
  
  if ((param_1 & 2) == 0) {
    thunk_FUN_00494f3a(*in_ECX);
    if ((param_1 & 1) != 0) {
      thunk_FUN_00494f3a();
    }
  }
  else {
    _eh_vector_destructor_iterator_(in_ECX,0xc,in_ECX[-1],(_func_void_void_ptr *)&LAB_0092ee33);
    if ((param_1 & 1) != 0) {
      thunk_FUN_00494f3a(in_ECX + -1);
    }
  }
  return;
}


