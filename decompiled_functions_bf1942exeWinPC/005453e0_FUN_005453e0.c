// Function: FUN_005453e0
// Address: 005453e0


void __thiscall FUN_005453e0(int param_1,int param_2)

{
  *(undefined4 *)(param_1 + 0x198) = 4;
  *(undefined4 *)(param_1 + 0x188) = *(undefined4 *)(*(int *)(param_1 + 0x180) + 0x2f8);
  *(undefined4 *)(param_1 + 0x184) = *(undefined4 *)(*(int *)(param_1 + 0x180) + 0x2fc);
  if (param_2 != 0) {
    FUN_00545300();
    return;
  }
  FUN_00545210();
  return;
}


