// Function: FUN_0066f680
// Address: 0066f680


undefined4 __fastcall FUN_0066f680(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x20c);
  if (piVar1 == (int *)0x0) {
    return 0;
  }
  (**(code **)(*piVar1 + 0x20))(piVar1);
  *(undefined1 *)(param_1 + 0x214) = 0;
  return 1;
}


