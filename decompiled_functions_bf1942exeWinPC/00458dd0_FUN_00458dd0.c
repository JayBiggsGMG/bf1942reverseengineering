// Function: FUN_00458dd0
// Address: 00458dd0


char __fastcall FUN_00458dd0(int param_1)

{
  int iVar1;
  char cVar2;
  int iVar3;
  
  if ((DAT_009bfdc0 == (int *)0x0) || (*(char *)(param_1 + 4) == '\0')) {
    return '\0';
  }
  iVar1 = *(int *)(*(int *)(DAT_00a5c630 + 0x10) + 0x28);
  iVar3 = 0;
  if (iVar1 == 1) {
    iVar3 = iVar1;
  }
  if (iVar1 == 2) {
    iVar3 = iVar1;
  }
  cVar2 = (**(code **)(*DAT_009bfdc0 + 8))(iVar3);
  if (cVar2 == '\0') {
    return '\0';
  }
  FUN_007fba80();
  FUN_007fb640();
  return cVar2;
}


