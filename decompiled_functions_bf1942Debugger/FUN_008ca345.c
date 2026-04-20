/*
 * Program: BF1942_r.exe
 * Function: FUN_008ca345
 * Entry: 008ca345
 * Naming: address-based
 */


void FUN_008ca345(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00bb3c60;
  if (in_ECX[9] != 0) {
    FID_conflict__vector_deleting_destructor_(3);
  }
  FUN_008c9e40();
  FUN_008c9797();
  return;
}


