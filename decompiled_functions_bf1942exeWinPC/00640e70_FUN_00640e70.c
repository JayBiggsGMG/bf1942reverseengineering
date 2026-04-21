// Function: FUN_00640e70
// Address: 00640e70


undefined4 __thiscall FUN_00640e70(int param_1,int *param_2,int param_3,undefined4 param_4)

{
  if ((*(byte *)(param_1 + 0x18) & 2) != 0) {
    FUN_00640e20(param_4);
  }
  *param_2 = *(int *)(param_1 + 0xc) + param_3;
  return 1;
}


