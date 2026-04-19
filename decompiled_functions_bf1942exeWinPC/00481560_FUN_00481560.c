// Function: FUN_00481560
// Address: 00481560


void __fastcall FUN_00481560(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_00481dd0(0,0);
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 0xbc) = 1;
    *(undefined4 *)(param_1 + 0x30) = 5;
    iVar1 = WSAGetLastError();
    *(int *)(param_1 + 0x44) = iVar1;
    return;
  }
  if (param_1 != 0) {
    *(undefined4 *)(param_1 + 0xc) = 5;
    FUN_004810d0(0);
  }
  return;
}


