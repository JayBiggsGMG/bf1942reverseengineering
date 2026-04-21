// Function: FUN_00598590
// Address: 00598590


int __thiscall FUN_00598590(int param_1,uint param_2)

{
  if (*(int *)(param_1 + 0x10) != 0) {
    FUN_0071d480(param_1 + 0xc,param_2);
    FUN_0045bb60(*(undefined4 *)(param_1 + 0x10));
  }
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  if ((param_2 & 1) != 0) {
    FUN_0045bb60(param_1);
  }
  return param_1;
}


