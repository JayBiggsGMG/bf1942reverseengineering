// Function: FUN_0078fe10
// Address: 0078fe10


undefined4 __thiscall
FUN_0078fe10(int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  if (*(undefined4 **)(param_1 + 0x138) != *(undefined4 **)(param_1 + 0x130)) {
    *param_2 = **(undefined4 **)(param_1 + 0x138);
    *param_3 = *(undefined4 *)(*(int *)(param_1 + 0x138) + 4);
    *param_4 = *(undefined4 *)(*(int *)(param_1 + 0x138) + 8);
    return *(undefined4 *)(*(int *)(param_1 + 0x138) + 0x10);
  }
  *param_2 = 0;
  *param_3 = 0;
  *param_4 = 0;
  return *(undefined4 *)(*(int *)(param_1 + 0x138) + 0x10);
}


