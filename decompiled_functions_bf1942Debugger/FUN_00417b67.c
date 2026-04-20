/*
 * Program: BF1942_r.exe
 * Function: FUN_00417b67
 * Entry: 00417b67
 * Naming: address-based
 */


void FUN_00417b67(int param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = &dice::matchmaking::IJoinService::_vftable_;
  in_ECX[1] = *(undefined4 *)(param_1 + 4);
  return;
}


