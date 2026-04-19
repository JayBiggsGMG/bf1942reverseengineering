// Function: FUN_007c5460
// Address: 007c5460


void __thiscall FUN_007c5460(int param_1,undefined4 param_2,int *param_3)

{
  if (((*(int *)(param_1 + 0x90) != *param_3) || (*(int *)(param_1 + 0x94) != param_3[1])) ||
     (*(int *)(param_1 + 0x98) != param_3[2])) {
    *(undefined4 *)(param_1 + 4) = 0;
    *(undefined4 *)(param_1 + 0x5c) = 0;
    *(undefined4 *)(param_1 + 0x9c) = 3;
    *(undefined4 *)(param_1 + 0x18) = param_2;
    *(undefined4 *)(param_1 + 0x10) = 8;
    *(undefined4 *)(param_1 + 0x14) = 0x2000;
    *(int *)(param_1 + 0x1c) = *param_3;
    *(int *)(param_1 + 0x20) = param_3[1];
    *(int *)(param_1 + 0x24) = param_3[2];
    *(int *)(param_1 + 0x90) = *param_3;
    *(int *)(param_1 + 0x94) = param_3[1];
    *(int *)(param_1 + 0x98) = param_3[2];
    *(int *)(param_1 + 0x28) = *param_3;
    *(int *)(param_1 + 0x2c) = param_3[1];
    *(int *)(param_1 + 0x30) = param_3[2];
    *(undefined4 *)(param_1 + 0x4c) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x50) = 0xffffffff;
    FUN_007c4b90((undefined4 *)(param_1 + 0x78),(undefined4 *)(param_1 + 0x84));
    *(undefined4 *)(param_1 + 0x60) = *(undefined4 *)(param_1 + 0x78);
    *(undefined4 *)(param_1 + 100) = *(undefined4 *)(param_1 + 0x7c);
    *(undefined4 *)(param_1 + 0x68) = *(undefined4 *)(param_1 + 0x80);
    *(undefined4 *)(param_1 + 0x6c) = *(undefined4 *)(param_1 + 0x84);
    *(undefined4 *)(param_1 + 0x70) = *(undefined4 *)(param_1 + 0x88);
    *(undefined4 *)(param_1 + 0x74) = *(undefined4 *)(param_1 + 0x8c);
    *(undefined1 *)(param_1 + 0xa0) = 1;
  }
  return;
}


