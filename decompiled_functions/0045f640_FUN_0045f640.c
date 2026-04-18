// Function: FUN_0045f640
// Address: 0045f640


void __thiscall FUN_0045f640(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  *(undefined4 *)(param_1 + 0x60) = param_2;
  *(undefined4 *)(param_1 + 100) = param_3;
  *(undefined4 *)(param_1 + 0x68) = param_4;
  (**(code **)(*DAT_009a9468 + 0x70))((undefined4 *)(param_1 + 0x60));
  return;
}


