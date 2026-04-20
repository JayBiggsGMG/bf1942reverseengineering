/*
 * Program: BF1942_r.exe
 * Function: FUN_0085c6a2
 * Entry: 0085c6a2
 * Naming: address-based
 */


void FUN_0085c6a2(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00baaff0;
  FUN_0085cc71();
  if ((param_1 & 1) != 0) {
    thunk_FUN_00494f3a();
  }
  return;
}


