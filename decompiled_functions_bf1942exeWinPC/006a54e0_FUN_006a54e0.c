// Function: FUN_006a54e0
// Address: 006a54e0


void __fastcall FUN_006a54e0(int param_1)

{
  int *piVar1;
  
  if ((*(int **)(param_1 + 0x6f4) != (int *)0x0) && (*(char *)(param_1 + 0x17d) != '\0')) {
    piVar1 = (int *)(**(code **)(**(int **)(param_1 + 0x6f4) + 0xc))(0);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0xc))(4);
    }
  }
  return;
}


