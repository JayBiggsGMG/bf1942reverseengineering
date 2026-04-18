// Function: FUN_00482850
// Address: 00482850


undefined4 __fastcall FUN_00482850(undefined4 param_1,int param_2)

{
  int iVar1;
  int local_8;
  int local_4;
  
  while( true ) {
    iVar1 = FUN_00481dd0(&local_4,&local_8);
    if ((iVar1 == 0) || (local_8 != 0)) {
      *(undefined4 *)(param_2 + 0xbc) = 1;
      *(undefined4 *)(param_2 + 0x30) = 5;
      iVar1 = WSAGetLastError();
      *(int *)(param_2 + 0x44) = iVar1;
      return 0;
    }
    if (local_4 == 0) {
      return 1;
    }
    iVar1 = FUN_00481ff0(*(int *)(param_2 + 0x54) - *(int *)(param_2 + 0x58));
    if (iVar1 == -1) break;
    iVar1 = *(int *)(param_2 + 0x58) + iVar1;
    *(int *)(param_2 + 0x58) = iVar1;
    if (*(int *)(param_2 + 0x54) <= iVar1) {
      return 1;
    }
  }
  return 0;
}


