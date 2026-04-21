// Function: FUN_005542a0
// Address: 005542a0


void __thiscall FUN_005542a0(int param_1,int param_2)

{
  *(int *)(param_1 + 0x120) = param_2;
  if (param_2 == 0) {
    *(undefined4 *)(param_1 + 300) = 0x3f800000;
  }
  return;
}


