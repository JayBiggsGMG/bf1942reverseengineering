// Function: FUN_004b92b0
// Address: 004b92b0


undefined4 __thiscall FUN_004b92b0(int param_1,int param_2)

{
  if (*(int *)(param_1 + 0xc) == 0) {
    FUN_00582ab0(1);
    FUN_00582a50(*(undefined4 *)(param_1 + 0x10),0,4);
    FUN_005829c0(*(undefined4 *)(param_1 + 0x14),0x20);
  }
  else {
    FUN_00582ab0(0);
  }
  FUN_005829c0(*(undefined1 *)(param_1 + 0x98),8);
  FUN_00582700(param_1 + 0x18,(uint)*(byte *)(param_1 + 0x98) << 3);
  if (*(char *)(param_2 + 0x20) != '\0') {
    *(undefined4 *)(param_2 + 0x24) = 0;
    *(undefined1 *)(param_2 + 0x20) = 0;
    return 0;
  }
  return 1;
}


