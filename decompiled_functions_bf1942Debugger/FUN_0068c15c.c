/*
 * Program: BF1942_r.exe
 * Function: FUN_0068c15c
 * Entry: 0068c15c
 * Naming: address-based
 */


void FUN_0068c15c(undefined4 param_1)

{
  int in_ECX;
  
  FUN_0068c025(param_1);
  if (*(undefined4 **)(in_ECX + 0x40) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(in_ECX + 0x40))();
  }
  return;
}


