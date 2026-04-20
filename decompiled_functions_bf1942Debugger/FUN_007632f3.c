/*
 * Program: BF1942_r.exe
 * Function: FUN_007632f3
 * Entry: 007632f3
 * Naming: address-based
 */


void FUN_007632f3(void)

{
  int *piVar1;
  int *in_stack_00000010;
  
  piVar1 = (int *)FUN_0073519d(in_stack_00000010);
  if (piVar1 != (int *)0x0) {
    in_stack_00000010 = piVar1;
    FUN_0075fdb5(&stack0x00000010);
    (**(code **)(*piVar1 + 0x14))();
  }
  return;
}


