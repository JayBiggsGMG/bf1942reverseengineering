// Function: FUN_006a9b20
// Address: 006a9b20


void __thiscall FUN_006a9b20(int param_1,char param_2)

{
  if (param_2 != '\0') {
    *(undefined4 *)(*(int *)(*(int *)(param_1 + 0xc) + 0xc) + 0x30) = 1;
    *(undefined4 *)(*(int *)(*(int *)(param_1 + 8) + 0xc) + 0x30) = 1;
    return;
  }
  *(undefined4 *)(*(int *)(*(int *)(param_1 + 0xc) + 0xc) + 0x30) = 0;
  *(undefined4 *)(*(int *)(*(int *)(param_1 + 8) + 0xc) + 0x30) = 0;
  return;
}


