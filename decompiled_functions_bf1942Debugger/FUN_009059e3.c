/*
 * Program: BF1942_r.exe
 * Function: FUN_009059e3
 * Entry: 009059e3
 * Naming: address-based
 */


void FUN_009059e3(void)

{
  int *in_EDX;
  int in_stack_00000010;
  
  if (in_stack_00000010 != 0) {
    if (in_EDX == (int *)0x0) {
      in_EDX = (int *)FUN_008ff306();
    }
    FUN_00905921(in_stack_00000010);
    (**(code **)(*in_EDX + 0x4c))();
    FUN_008fe9de();
  }
  return;
}


