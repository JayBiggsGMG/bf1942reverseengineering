// Function: FUN_007ced90
// Address: 007ced90


void __fastcall FUN_007ced90(int param_1)

{
  FUN_007c48c0(*(undefined4 *)(param_1 + 0x50),param_1 + 0x38,param_1 + 0x44,
               *(undefined4 *)(param_1 + 0x17c),0xbf800000);
  FUN_007c53a0(*(undefined4 *)(param_1 + 0x50),param_1 + 0x38,param_1 + 0x44);
  *(undefined4 *)(param_1 + 0x98) = *(undefined4 *)(param_1 + 0x16c);
  *(undefined1 *)(param_1 + 0x90) = 0;
  *(undefined4 *)(param_1 + 0xa0) = 0;
  *(char **)(param_1 + 0x68) = "TaskAStarLocalSearch";
  *(int *)(param_1 + 0x94) = param_1 + 0xa8;
  *(undefined4 *)(param_1 + 0x9c) = *(undefined4 *)(param_1 + 0x170);
  *(undefined4 *)(param_1 + 0xa4) = *(undefined4 *)(param_1 + 0x178);
  *(undefined4 *)(param_1 + 0x8c) = 2;
  FUN_007ce970(param_1 + 0x58,0,0,0);
  return;
}


