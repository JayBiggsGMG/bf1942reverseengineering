// Function: FUN_005837d0
// Address: 005837d0


void __thiscall FUN_005837d0(int param_1,int param_2,undefined4 param_3)

{
  if (*(char *)(param_1 + 100) != '\0') {
    FUN_005834f0(param_2,param_1 + 0x58,param_3);
    return;
  }
  param_3 = 0;
  FUN_00582700(&param_3,2);
  FUN_00582700(param_2,0x20);
  FUN_00582700(param_2 + 4,0x20);
  FUN_00582700(param_2 + 8,0x20);
  return;
}


