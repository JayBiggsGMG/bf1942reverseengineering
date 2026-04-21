// Function: FUN_004f5c20
// Address: 004f5c20


void __thiscall FUN_004f5c20(int param_1,undefined4 param_2)

{
  int *piVar1;
  
  if (*(int **)(param_1 + 0x110) != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x5b8) = param_2;
    piVar1 = (int *)(**(code **)(**(int **)(param_1 + 0x110) + 0xc))(0x17);
    if (piVar1 != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x004f5c51. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*piVar1 + 0xc))();
      return;
    }
  }
  return;
}


