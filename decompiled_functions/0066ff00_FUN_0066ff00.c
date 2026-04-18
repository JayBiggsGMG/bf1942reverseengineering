// Function: FUN_0066ff00
// Address: 0066ff00


undefined4 __fastcall FUN_0066ff00(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x54);
  if (piVar1 == (int *)0x0) {
    return 0;
  }
  (**(code **)(*piVar1 + 0x20))(piVar1);
  *(undefined1 *)(param_1 + 0x3c) = 0;
  return 1;
}


