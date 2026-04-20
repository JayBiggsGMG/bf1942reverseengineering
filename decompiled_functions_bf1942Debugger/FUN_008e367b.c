/*
 * Program: BF1942_r.exe
 * Function: FUN_008e367b
 * Entry: 008e367b
 * Naming: address-based
 */


void FUN_008e367b(void)

{
  int *in_ECX;
  
  printf("Task %s time %f\n",*(undefined4 *)(*in_ECX + 0x10),*(undefined8 *)(*in_ECX + 8));
  FUN_008e3530(*in_ECX,1);
  return;
}


