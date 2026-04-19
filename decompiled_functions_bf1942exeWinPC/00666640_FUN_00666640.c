// Function: FUN_00666640
// Address: 00666640


void __fastcall FUN_00666640(int param_1)

{
  int iVar1;
  int *piVar2;
  int local_4;
  
  local_4 = param_1;
  piVar2 = (int *)FUN_0063c8a0(&local_4,&stack0x00000004);
  iVar1 = *piVar2;
  if (iVar1 != *(int *)(param_1 + 4)) {
    FUN_0044d130(iVar1 + 0xc);
    FUN_008014c0(&stack0x00000004,iVar1);
  }
  return;
}


