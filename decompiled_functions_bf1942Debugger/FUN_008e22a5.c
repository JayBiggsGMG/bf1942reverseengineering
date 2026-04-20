/*
 * Program: BF1942_r.exe
 * Function: FUN_008e22a5
 * Entry: 008e22a5
 * Naming: address-based
 */


void FUN_008e22a5(undefined4 param_1,undefined4 param_2)

{
  undefined4 *in_ECX;
  
  FUN_008ad05f();
  *in_ECX = &PTR_LAB_00bb2ac0;
  in_ECX[6] = 0;
  in_ECX[7] = 0;
  in_ECX[8] = 0;
  _vector_constructor_iterator_(in_ECX + 9,0xc,4,thunk_FUN_00431d84);
  _vector_constructor_iterator_(in_ECX + 0x15,0xc,4,thunk_FUN_00431d84);
  FUN_008c776f();
  in_ECX[0x46] = 0;
  in_ECX[0x4a] = 0;
  in_ECX[0x4b] = param_1;
  in_ECX[0x47] = 0;
  in_ECX[0x4c] = param_2;
  return;
}


