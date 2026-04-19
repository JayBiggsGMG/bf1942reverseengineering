// Function: FUN_00640da0
// Address: 00640da0


undefined4 __thiscall FUN_00640da0(int param_1,uint param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  
  if (*(int *)(param_1 + 8) != 0) {
    FUN_0045bb60(*(int *)(param_1 + 8));
    *(undefined4 *)(param_1 + 8) = 0;
    *(undefined4 *)(param_1 + 0xc) = 0;
  }
  *(undefined4 *)(param_1 + 0x10) = param_4;
  *(uint *)(param_1 + 0x18) = param_2;
  *(int *)(param_1 + 0x1c) = param_3;
  *(uint *)(param_1 + 0x14) = (uint)(param_3 != 0) * 2 + 2;
  if ((param_2 & 2) == 0) {
    if (*(int *)(param_1 + 8) != 0) {
      FUN_0045bb60(*(int *)(param_1 + 8));
    }
    iVar1 = FUN_0045baf0(*(int *)(param_1 + 0x10) * *(int *)(param_1 + 0x14) + 0x10);
    *(int *)(param_1 + 8) = iVar1;
    *(uint *)(param_1 + 0xc) = iVar1 + 0xfU & 0xfffffff0;
  }
  return 1;
}


