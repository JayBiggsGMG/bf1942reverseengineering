/*
 * Program: BF1942_r.exe
 * Function: FUN_0071f1cb
 * Entry: 0071f1cb
 * Naming: address-based
 */


void FUN_0071f1cb(void)

{
  undefined4 *in_ECX;
  
  in_ECX[1] = &PTR_LAB_00b6902c;
  in_ECX[2] = &PTR_LAB_00b6f5c8;
  *in_ECX = &PTR_LAB_00b84228;
  in_ECX[1] = &PTR_LAB_00b84218;
  in_ECX[2] = &PTR_LAB_00b841fc;
  in_ECX[3] = 1;
  in_ECX[4] = 0;
  FUN_0069fb7a();
  FUN_005aeb25();
  FUN_0071bbb7(0);
  return;
}


