// Function: FUN_006a52d0
// Address: 006a52d0


undefined4 __fastcall FUN_006a52d0(int param_1)

{
  int *piVar1;
  
  if (((*(int **)(param_1 + 0x6ec) != (int *)0x0) && (*(char *)(param_1 + 0x7ce) == '\0')) &&
     (*(int *)(param_1 + 0x100) == 0)) {
    piVar1 = (int *)(**(code **)(**(int **)(param_1 + 0x6ec) + 0xc))(0);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0xc))(8);
    }
  }
  return 1;
}


