/*
 * Program: BF1942_r.exe
 * Function: FUN_007b2715
 * Entry: 007b2715
 * Naming: address-based
 */


undefined4 FUN_007b2715(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  
  (**(code **)(**(int **)(in_ECX + 8) + 0xc))();
  (**(code **)(**(int **)(in_ECX + 0xc) + 0xc))();
  iVar1 = thunk_FUN_00494e6c(0x10);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_007b24b9(in_ECX,&LAB_007b255a,"LoadSinglePlayer");
  }
  thunk_FUN_008ff599(uVar2,0);
  iVar1 = thunk_FUN_00494e6c(0x10);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_007b24b9(in_ECX,FUN_007b25b8,"StartSinglePlayer");
  }
  thunk_FUN_008ff599(uVar2,0);
  iVar1 = thunk_FUN_00494e6c(0x10);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_007b24b9(in_ECX,&LAB_007b269d,"CancelSinglePlayer");
  }
  thunk_FUN_008ff599(uVar2,0);
  return 1;
}


