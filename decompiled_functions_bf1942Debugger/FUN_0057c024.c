/*
 * Program: BF1942_r.exe
 * Function: FUN_0057c024
 * Entry: 0057c024
 * Naming: address-based
 */


void FUN_0057c024(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00b4b6a0;
  in_ECX[0x1b] = &PTR_LAB_00b4b690;
  if (in_ECX[0x51] != 0) {
    FUN_005e27e3();
    (**(code **)(*(int *)in_ECX[0x51] + 0x28))(0x1000,0);
  }
  FUN_005ad772();
  return;
}


