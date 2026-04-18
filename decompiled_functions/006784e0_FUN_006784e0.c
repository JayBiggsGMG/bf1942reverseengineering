// Function: FUN_006784e0
// Address: 006784e0


void __thiscall FUN_006784e0(int param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 unaff_retaddr;
  
  piVar1 = *(int **)(param_1 + 0x1c);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    *(undefined4 *)(param_1 + 0x1c) = unaff_retaddr;
    return;
  }
  *(undefined4 *)(param_1 + 0x1c) = param_2;
  return;
}


