/*
 * Program: BF1942_r.exe
 * Function: FUN_008ed8ac
 * Entry: 008ed8ac
 * Naming: address-based
 */


void FUN_008ed8ac(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  FUN_008fed63(param_1);
  in_ECX[2] = 0;
  *in_ECX = &PTR_FUN_00bb6d68;
  FUN_008ed54f();
  in_ECX[6] = 0;
  in_ECX[7] = 0xffffffff;
  in_ECX[8] = 0;
  return;
}


