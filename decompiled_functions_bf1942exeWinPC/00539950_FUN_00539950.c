// Function: FUN_00539950
// Address: 00539950


int __fastcall FUN_00539950(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x2d0);
  while (iVar1 = iVar2, iVar1 != 0) {
    param_1 = iVar1;
    iVar2 = *(int *)(iVar1 + 0x2d0);
  }
  return param_1 + 0x184;
}


