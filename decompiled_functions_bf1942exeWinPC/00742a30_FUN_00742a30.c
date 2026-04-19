// Function: FUN_00742a30
// Address: 00742a30


void __thiscall FUN_00742a30(int param_1,int param_2)

{
  if ((param_2 != *(int *)(param_1 + 0x18c)) && (*(int *)(param_1 + 0x1d4) != -1)) {
    (**(code **)(*DAT_00a89cd8 + 0x5c))((undefined4 *)(param_1 + 0x1d4));
    *(undefined4 *)(param_1 + 0x1d4) = 0xffffffff;
  }
  switch(param_2) {
  case 0:
    *(int *)(param_1 + 0x18c) = param_2;
    *(undefined4 *)(param_1 + 400) = *(undefined4 *)(param_1 + 0x194);
    return;
  case 1:
    *(int *)(param_1 + 0x18c) = param_2;
    *(undefined4 *)(param_1 + 400) = *(undefined4 *)(param_1 + 0x198);
    return;
  case 2:
  case 3:
    *(int *)(param_1 + 0x18c) = param_2;
    *(undefined4 *)(param_1 + 400) = *(undefined4 *)(param_1 + 0x19c);
    return;
  case 4:
    if (*(int *)(param_1 + 0x18c) != 4) {
      *(int *)(param_1 + 0x1a4) = *(int *)(param_1 + 0x18c);
      *(undefined4 *)(param_1 + 0x1a8) = *(undefined4 *)(param_1 + 400);
    }
    *(undefined4 *)(param_1 + 400) = *(undefined4 *)(param_1 + 0x1a0);
  }
  *(int *)(param_1 + 0x18c) = param_2;
  return;
}


