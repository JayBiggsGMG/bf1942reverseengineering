// Function: FUN_006a54b0
// Address: 006a54b0


undefined4 __fastcall FUN_006a54b0(int param_1)

{
  int *piVar1;
  
  if ((*(int **)(param_1 + 0x6ec) != (int *)0x0) && (*(char *)(param_1 + 0x7ce) == '\0')) {
    piVar1 = (int *)(**(code **)(**(int **)(param_1 + 0x6ec) + 0xc))(0);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0xc))(4);
    }
  }
  return 1;
}


