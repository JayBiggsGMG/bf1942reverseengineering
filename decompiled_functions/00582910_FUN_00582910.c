// Function: FUN_00582910
// Address: 00582910


int __fastcall FUN_00582910(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x38) == 1) {
    return *(int *)(param_1 + 0x1c) - *(int *)(param_1 + 0x14);
  }
  iVar1 = *(int *)(param_1 + 0xc);
  if (iVar1 == 0) {
    iVar1 = *(int *)(param_1 + 4) << 3;
  }
  return iVar1 - *(int *)(param_1 + 0x18);
}


