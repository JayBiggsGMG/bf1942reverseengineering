/*
 * Program: BF1942_r.exe
 * Function: FUN_00666910
 * Entry: 00666910
 * Naming: address-based
 */


void FUN_00666910(void)

{
  undefined4 *in_ECX;
  
  in_ECX[1] = &PTR_LAB_00b68fe8;
  in_ECX[2] = &PTR_LAB_00b6f5c8;
  *in_ECX = &PTR_LAB_00b6f628;
  in_ECX[1] = &PTR_LAB_00b6f600;
  in_ECX[2] = &PTR_LAB_00b6f5e4;
  in_ECX[3] = 1;
  FUN_005aeb25();
  FUN_00666808(0);
  FUN_00666851(0);
  FUN_0069fb7a();
  return;
}


