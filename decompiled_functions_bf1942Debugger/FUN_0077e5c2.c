/*
 * Program: BF1942_r.exe
 * Function: FUN_0077e5c2
 * Entry: 0077e5c2
 * Naming: address-based
 */


void FUN_0077e5c2(int param_1)

{
  int in_ECX;
  
  *(int *)(in_ECX + 0x678) = param_1;
  if ((param_1 == 0) && (DAT_00c06104 != (int *)0x0)) {
    (**(code **)(*DAT_00c06104 + 0x9c))(0xffffffff);
  }
  return;
}


