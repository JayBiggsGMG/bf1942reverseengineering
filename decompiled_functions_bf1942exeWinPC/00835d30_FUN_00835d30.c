// Function: FUN_00835d30
// Address: 00835d30


void __fastcall FUN_00835d30(int param_1)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  
  lVar3 = FUN_00835e40();
  lVar2 = *(longlong *)(param_1 + 8);
  lVar1 = *(longlong *)(param_1 + 8);
  *(longlong *)(param_1 + 8) = lVar3;
  lVar2 = (lVar3 - lVar2) +
          CONCAT44(*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x10));
  *(int *)(param_1 + 0x10) = (int)lVar2;
  *(double *)(param_1 + 0x18) = (double)(lVar3 - lVar1) * *(double *)(param_1 + 0x28);
  *(int *)(param_1 + 0x14) = (int)((ulonglong)lVar2 >> 0x20);
  *(double *)(param_1 + 0x20) = (double)*(longlong *)(param_1 + 0x10) * *(double *)(param_1 + 0x28);
  return;
}


