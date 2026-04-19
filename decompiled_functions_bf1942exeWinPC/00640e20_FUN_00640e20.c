// Function: FUN_00640e20
// Address: 00640e20


void __thiscall FUN_00640e20(int param_1,uint param_2)

{
  int iVar1;
  
  param_2 = param_2 / *(uint *)(param_1 + 0x14);
  if (*(uint *)(param_1 + 0x10) < param_2) {
    *(uint *)(param_1 + 0x10) = param_2;
    if (*(int *)(param_1 + 8) != 0) {
      FUN_0045bb60(*(int *)(param_1 + 8));
    }
    iVar1 = FUN_0045baf0(*(int *)(param_1 + 0x14) * *(int *)(param_1 + 0x10) + 0x10);
    *(int *)(param_1 + 8) = iVar1;
    *(uint *)(param_1 + 0xc) = iVar1 + 0xfU & 0xfffffff0;
  }
  return;
}


