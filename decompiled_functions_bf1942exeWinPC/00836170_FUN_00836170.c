// Function: FUN_00836170
// Address: 00836170


void __fastcall FUN_00836170(int param_1)

{
  int *piVar1;
  undefined4 local_8 [2];
  
  piVar1 = *(int **)(param_1 + 8);
  local_8[0] = 0;
  (**(code **)(*piVar1 + 0x18))();
  if (local_8 != (undefined4 *)*(undefined1 **)(param_1 + 0x20)) {
    (**(code **)(**(int **)(param_1 + 8) + 0x3c))
              (*(int **)(param_1 + 8),*(undefined1 **)(param_1 + 0x20));
  }
  (**(code **)(**(int **)(param_1 + 8) + 0x20))(*(int **)(param_1 + 8),&stack0xfffffff4);
  if (piVar1 != *(int **)(param_1 + 0x2c)) {
    (**(code **)(**(int **)(param_1 + 8) + 0x44))(*(int **)(param_1 + 8),*(int **)(param_1 + 0x2c));
  }
  return;
}


