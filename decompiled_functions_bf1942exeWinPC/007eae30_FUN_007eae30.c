// Function: FUN_007eae30
// Address: 007eae30


void __thiscall
FUN_007eae30(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  char cVar1;
  
  if (*(int **)(param_1 + 8) != (int *)0x0) {
    cVar1 = (**(code **)(**(int **)(param_1 + 8) + 0x58))(param_2,param_3,param_4,param_5);
    if (cVar1 == '\0') {
      return;
    }
  }
  FUN_007ec020(param_2,param_3,param_4,param_5);
  return;
}


