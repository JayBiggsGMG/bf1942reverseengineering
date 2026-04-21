// Function: FUN_0066e6e0
// Address: 0066e6e0


undefined4 __fastcall FUN_0066e6e0(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x3c);
  if (piVar1 == (int *)0x0) {
    return 0;
  }
  (**(code **)(*piVar1 + 0x20))(piVar1);
  *(undefined1 *)(param_1 + 0xb0) = 0;
  return 1;
}


