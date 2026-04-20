/*
 * Program: BF1942_r.exe
 * Function: FUN_006929be
 * Entry: 006929be
 * Naming: address-based
 */


int FUN_006929be(void)

{
  int iVar1;
  undefined4 *in_ECX;
  
  in_ECX[8] = in_ECX[8] + -1;
  iVar1 = in_ECX[8];
  if (iVar1 == 0) {
    (**(code **)*in_ECX)(1);
  }
  return iVar1;
}


