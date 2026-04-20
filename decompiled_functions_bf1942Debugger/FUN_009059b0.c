/*
 * Program: BF1942_r.exe
 * Function: FUN_009059b0
 * Entry: 009059b0
 * Naming: address-based
 */


void FUN_009059b0(void)

{
  int *in_EDX;
  int in_stack_00000010;
  
  if (in_stack_00000010 != 0) {
    if (in_EDX == (int *)0x0) {
      in_EDX = (int *)FUN_008ff306();
    }
    (**(code **)(*in_EDX + 0x4c))();
  }
  return;
}


