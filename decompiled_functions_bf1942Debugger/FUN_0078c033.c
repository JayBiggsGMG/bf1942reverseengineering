/*
 * Program: BF1942_r.exe
 * Function: FUN_0078c033
 * Entry: 0078c033
 * Naming: address-based
 */


undefined4 FUN_0078c033(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 in_ECX;
  
  iVar1 = thunk_FUN_00494e6c(0x10);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_0078b253(in_ECX,FUN_0078bfe8,"JoinPassword");
  }
  thunk_FUN_008ff599(uVar2,"Password");
  iVar1 = thunk_FUN_00494e6c(0x10);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_0078b253(in_ECX,&LAB_0078bf48,"CancelPassword");
  }
  thunk_FUN_008ff599(uVar2,"Password");
  iVar1 = thunk_FUN_00494e6c(0x10);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_0078b253(in_ECX,&LAB_0078ba1d,"ContinueLoading");
  }
  thunk_FUN_008ff599(uVar2,0);
  iVar1 = thunk_FUN_00494e6c(0x10);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_0078b253(in_ECX,FUN_0078b907,"CancelLoading");
  }
  thunk_FUN_008ff599(uVar2,0);
  iVar1 = thunk_FUN_00494e6c(0x10);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_0078b253(in_ECX,FUN_0078bfdc,"FailedToJoin");
  }
  thunk_FUN_008ff599(uVar2,&DAT_00b8b2f4);
  iVar1 = thunk_FUN_00494e6c(0x10);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_0078b253(in_ECX,&LAB_0078b16b,"UpdateVersion");
  }
  thunk_FUN_008ff599(uVar2,&DAT_00b8b2f4);
  return 1;
}


