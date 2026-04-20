/*
 * Program: BF1942_r.exe
 * Function: FUN_0074717a
 * Entry: 0074717a
 * Naming: address-based
 */


void FUN_0074717a(void)

{
  int *piVar1;
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00b87990;
  in_ECX[1] = &PTR_LAB_00b8797c;
  FUN_0074634a();
  piVar1 = (int *)in_ECX[6];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    in_ECX[6] = 0;
  }
  FUN_00746e3e();
  return;
}


