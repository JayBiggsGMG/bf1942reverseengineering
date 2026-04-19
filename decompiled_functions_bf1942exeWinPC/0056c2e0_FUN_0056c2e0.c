// Function: FUN_0056c2e0
// Address: 0056c2e0


void __fastcall FUN_0056c2e0(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 8);
  if (piVar1 != (int *)0x0) {
    if (*piVar1 != 0) {
      FUN_0056c2b0(*piVar1);
      FUN_0056c2b0(piVar1[1]);
    }
    (**(code **)(**(int **)(param_1 + 0x230) + 0x18))(piVar1);
  }
  *(undefined4 *)(param_1 + 8) = 0;
  return;
}


