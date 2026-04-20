/*
 * Program: BF1942_r.exe
 * Function: FUN_007b4eea
 * Entry: 007b4eea
 * Naming: address-based
 */


undefined4 FUN_007b4eea(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 in_ECX;
  
  iVar1 = thunk_FUN_00494e6c(0x10);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_007b3dc0(in_ECX,FUN_007b491b,"PlayerSelectAllied");
  }
  thunk_FUN_008ff599(uVar2,"Scoreboard");
  iVar1 = thunk_FUN_00494e6c(0x10);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_007b3dc0(in_ECX,FUN_007b49dd,"PlayerSelectAxis");
  }
  thunk_FUN_008ff599(uVar2,"Scoreboard");
  iVar1 = thunk_FUN_00494e6c(0x10);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_007b3dc0(in_ECX,FUN_007b4658,"VoteKick");
  }
  thunk_FUN_008ff599(uVar2,"Scoreboard");
  iVar1 = thunk_FUN_00494e6c(0x10);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_007b3dc0(in_ECX,FUN_007b472f,"VoteKickTeam");
  }
  thunk_FUN_008ff599(uVar2,"Scoreboard");
  iVar1 = thunk_FUN_00494e6c(0x10);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_007b3dc0(in_ECX,FUN_007b4892,&DAT_00b9431c);
  }
  thunk_FUN_008ff599(uVar2,"Scoreboard");
  iVar1 = thunk_FUN_00494e6c(0x10);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_007b3dc0(in_ECX,FUN_007b4a9f,&PTR_LAB_00b94318);
  }
  thunk_FUN_008ff599(uVar2,"Scoreboard");
  iVar1 = thunk_FUN_00494e6c(0x10);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_007b3dc0(in_ECX,FUN_007b4b28,"AddBuddy");
  }
  thunk_FUN_008ff599(uVar2,"Scoreboard");
  iVar1 = thunk_FUN_00494e6c(0x10);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_007b3dc0(in_ECX,FUN_007b4bc8,"DropBuddy");
  }
  thunk_FUN_008ff599(uVar2,"Scoreboard");
  iVar1 = thunk_FUN_00494e6c(0x10);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_007b3dc0(in_ECX,FUN_007b4c68,"ScrollUpAxis");
  }
  thunk_FUN_008ff599(uVar2,"Scoreboard");
  iVar1 = thunk_FUN_00494e6c(0x10);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_007b3dc0(in_ECX,FUN_007b4cf9,"ScrollDownAxis");
  }
  thunk_FUN_008ff599(uVar2,"Scoreboard");
  iVar1 = thunk_FUN_00494e6c(0x10);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_007b3dc0(in_ECX,FUN_007b4d8a,"ScrollUpAllied");
  }
  thunk_FUN_008ff599(uVar2,"Scoreboard");
  iVar1 = thunk_FUN_00494e6c(0x10);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_007b3dc0(in_ECX,FUN_007b4e2c,"ScrollDownAllied");
  }
  thunk_FUN_008ff599(uVar2,"Scoreboard");
  return 1;
}


