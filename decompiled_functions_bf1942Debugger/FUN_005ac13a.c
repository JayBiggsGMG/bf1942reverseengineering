/*
 * Program: BF1942_r.exe
 * Function: FUN_005ac13a
 * Entry: 005ac13a
 * Naming: address-based
 */


void FUN_005ac13a(void)

{
  undefined4 *in_ECX;
  
  in_ECX[1] = &PTR_LAB_00af4ff8;
  *in_ECX = &PTR_LAB_00b5642c;
  in_ECX[1] = &PTR_LAB_00b5641c;
  in_ECX[2] = 1;
  FUN_005ac126();
  in_ECX[6] = 0;
  return;
}


