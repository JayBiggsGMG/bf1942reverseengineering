// Function: FUN_00548ca0
// Address: 00548ca0


void __thiscall FUN_00548ca0(int param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  
  *(undefined4 *)(param_1 + 0x150) = param_2;
  if (*(int *)(param_1 + 0x14c) != 0) {
    if (*(int *)(param_1 + 0x14c) == 1) {
      iVar2 = 0;
      if (*(int **)(param_1 + 0x148) != (int *)0x0) {
        iVar2 = **(int **)(param_1 + 0x148);
      }
      (**(code **)(**(int **)(param_1 + 0x13c) + 0x5c))(*(undefined4 *)(iVar2 + 8));
    }
    iVar2 = 0;
    piVar1 = (int *)0x0;
    if (*(undefined4 **)(param_1 + 0x148) != (undefined4 *)0x0) {
      piVar1 = (int *)**(undefined4 **)(param_1 + 0x148);
    }
    if (piVar1 != *(int **)(param_1 + 0x148)) {
      do {
        if (iVar2 == *(int *)(param_1 + 0x150)) {
                    /* WARNING: Could not recover jumptable at 0x00548d1b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)(**(int **)(param_1 + 0x13c) + 0x5c))();
          return;
        }
        piVar1 = (int *)*piVar1;
        iVar2 = iVar2 + 1;
      } while (piVar1 != (int *)*(int *)(param_1 + 0x148));
    }
  }
  return;
}


