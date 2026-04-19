// Function: FUN_007ceae0
// Address: 007ceae0


void __thiscall
FUN_007ceae0(int param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4,
            undefined4 *param_5)

{
  *(char **)(param_1 + 0x10) = "TaskGetStrategicCellInfoNo";
  *(undefined4 *)(param_1 + 0x38) = *param_3;
  *(undefined4 *)(param_1 + 0x3c) = param_3[1];
  *(undefined4 *)(param_1 + 0x40) = param_3[2];
  *(undefined4 *)(param_1 + 0x44) = param_2;
  *(undefined4 **)(param_1 + 0x1e0) = param_5;
  *param_5 = 0xffffffff;
  *(undefined4 *)(param_1 + 0x1ec) = param_4;
  *(undefined4 *)(param_1 + 0x1e8) = 0;
  *(undefined4 *)(param_1 + 0x1e4) = 0xffffffff;
  return;
}


