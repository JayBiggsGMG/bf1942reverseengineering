// Function: FUN_007cfdb0
// Address: 007cfdb0


int __fastcall FUN_007cfdb0(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(**(int **)(param_1 + 0x54) + 8);
  if (iVar1 == 0) {
    return 0;
  }
  return *(int *)(**(int **)(param_1 + 0x54) + 0xc) - iVar1 >> 2;
}


