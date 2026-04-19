// Function: FUN_005b6990
// Address: 005b6990


void __fastcall FUN_005b6990(int param_1)

{
  int *piVar1;
  
  FUN_005b4ce0();
  piVar1 = *(int **)(param_1 + 0x188);
  if ((piVar1 != (int *)0x0) && (piVar1 != (int *)0x0)) {
    (**(code **)(*piVar1 + 4))();
    *(undefined4 *)(param_1 + 0x188) = 0;
  }
  *(undefined1 *)(param_1 + 0x28) = 0;
  return;
}


