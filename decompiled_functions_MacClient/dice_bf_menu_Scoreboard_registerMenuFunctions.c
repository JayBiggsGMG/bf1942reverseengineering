/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::Scoreboard::registerMenuFunctions
 * Entry: 00451f84
 * Naming: semantic
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::menu::Scoreboard::registerMenuFunctions() */

undefined8 dice::bf::menu::Scoreboard::registerMenuFunctions(void)

{
  undefined8 uVar1;
  int in_r3;
  Function *pFVar2;
  ulong in_r4;
  
  pFVar2 = meme::Memory::operator_new((Memory *)0x14,in_r4);
  uVar1 = _PTR_selectPlayerAllied_0092aed8;
  if (pFVar2 != (Function *)0x0) {
    meme::Function::Function(pFVar2,"PlayerSelectAllied");
    *(undefined ***)pFVar2 = &PTR__MemberFunction_0096f1b0;
    *(int *)(pFVar2 + 8) = in_r3;
    *(undefined8 *)(pFVar2 + 0xc) = uVar1;
  }
  meme::System::registerFunction(*(System **)(in_r3 + 4),pFVar2,"Scoreboard");
  pFVar2 = meme::Memory::operator_new((Memory *)0x14,(ulong)pFVar2);
  uVar1 = _PTR_selectPlayerAxis_0092aee0;
  if (pFVar2 != (Function *)0x0) {
    meme::Function::Function(pFVar2,"PlayerSelectAxis");
    *(undefined ***)pFVar2 = &PTR__MemberFunction_0096f1b0;
    *(int *)(pFVar2 + 8) = in_r3;
    *(undefined8 *)(pFVar2 + 0xc) = uVar1;
  }
  meme::System::registerFunction(*(System **)(in_r3 + 4),pFVar2,"Scoreboard");
  pFVar2 = meme::Memory::operator_new((Memory *)0x14,(ulong)pFVar2);
  uVar1 = _PTR_voteKickPlayer_0092aee8;
  if (pFVar2 != (Function *)0x0) {
    meme::Function::Function(pFVar2,"VoteKick");
    *(undefined ***)pFVar2 = &PTR__MemberFunction_0096f1b0;
    *(int *)(pFVar2 + 8) = in_r3;
    *(undefined8 *)(pFVar2 + 0xc) = uVar1;
  }
  meme::System::registerFunction(*(System **)(in_r3 + 4),pFVar2,"Scoreboard");
  pFVar2 = meme::Memory::operator_new((Memory *)0x14,(ulong)pFVar2);
  uVar1 = _PTR_voteKickTeamPlayer_0092aef0;
  if (pFVar2 != (Function *)0x0) {
    meme::Function::Function(pFVar2,"VoteKickTeam");
    *(undefined ***)pFVar2 = &PTR__MemberFunction_0096f1b0;
    *(int *)(pFVar2 + 8) = in_r3;
    *(undefined8 *)(pFVar2 + 0xc) = uVar1;
  }
  meme::System::registerFunction(*(System **)(in_r3 + 4),pFVar2,"Scoreboard");
  pFVar2 = meme::Memory::operator_new((Memory *)0x14,(ulong)pFVar2);
  uVar1 = _PTR_kickPlayer_0092aef8;
  if (pFVar2 != (Function *)0x0) {
    meme::Function::Function(pFVar2,"Kick");
    *(undefined ***)pFVar2 = &PTR__MemberFunction_0096f1b0;
    *(int *)(pFVar2 + 8) = in_r3;
    *(undefined8 *)(pFVar2 + 0xc) = uVar1;
  }
  meme::System::registerFunction(*(System **)(in_r3 + 4),pFVar2,"Scoreboard");
  pFVar2 = meme::Memory::operator_new((Memory *)0x14,(ulong)pFVar2);
  uVar1 = _PTR_banPlayer_0092af00;
  if (pFVar2 != (Function *)0x0) {
    meme::Function::Function(pFVar2,"Ban");
    *(undefined ***)pFVar2 = &PTR__MemberFunction_0096f1b0;
    *(int *)(pFVar2 + 8) = in_r3;
    *(undefined8 *)(pFVar2 + 0xc) = uVar1;
  }
  meme::System::registerFunction(*(System **)(in_r3 + 4),pFVar2,"Scoreboard");
  pFVar2 = meme::Memory::operator_new((Memory *)0x14,(ulong)pFVar2);
  uVar1 = _PTR_addBuddy_0092af08;
  if (pFVar2 != (Function *)0x0) {
    meme::Function::Function(pFVar2,"AddBuddy");
    *(undefined ***)pFVar2 = &PTR__MemberFunction_0096f1b0;
    *(int *)(pFVar2 + 8) = in_r3;
    *(undefined8 *)(pFVar2 + 0xc) = uVar1;
  }
  meme::System::registerFunction(*(System **)(in_r3 + 4),pFVar2,"Scoreboard");
  pFVar2 = meme::Memory::operator_new((Memory *)0x14,(ulong)pFVar2);
  uVar1 = _PTR_dropBuddy_0092af10;
  if (pFVar2 != (Function *)0x0) {
    meme::Function::Function(pFVar2,"DropBuddy");
    *(undefined ***)pFVar2 = &PTR__MemberFunction_0096f1b0;
    *(int *)(pFVar2 + 8) = in_r3;
    *(undefined8 *)(pFVar2 + 0xc) = uVar1;
  }
  meme::System::registerFunction(*(System **)(in_r3 + 4),pFVar2,"Scoreboard");
  pFVar2 = meme::Memory::operator_new((Memory *)0x14,(ulong)pFVar2);
  uVar1 = _PTR_scrollUpAxis_0092af18;
  if (pFVar2 != (Function *)0x0) {
    meme::Function::Function(pFVar2,"ScrollUpAxis");
    *(undefined ***)pFVar2 = &PTR__MemberFunction_0096f1b0;
    *(int *)(pFVar2 + 8) = in_r3;
    *(undefined8 *)(pFVar2 + 0xc) = uVar1;
  }
  meme::System::registerFunction(*(System **)(in_r3 + 4),pFVar2,"Scoreboard");
  pFVar2 = meme::Memory::operator_new((Memory *)0x14,(ulong)pFVar2);
  uVar1 = _PTR_scrollDownAxis_0092af20;
  if (pFVar2 != (Function *)0x0) {
    meme::Function::Function(pFVar2,"ScrollDownAxis");
    *(undefined ***)pFVar2 = &PTR__MemberFunction_0096f1b0;
    *(int *)(pFVar2 + 8) = in_r3;
    *(undefined8 *)(pFVar2 + 0xc) = uVar1;
  }
  meme::System::registerFunction(*(System **)(in_r3 + 4),pFVar2,"Scoreboard");
  pFVar2 = meme::Memory::operator_new((Memory *)0x14,(ulong)pFVar2);
  uVar1 = _PTR_scrollUpAllied_0092af28;
  if (pFVar2 != (Function *)0x0) {
    meme::Function::Function(pFVar2,"ScrollUpAllied");
    *(undefined ***)pFVar2 = &PTR__MemberFunction_0096f1b0;
    *(int *)(pFVar2 + 8) = in_r3;
    *(undefined8 *)(pFVar2 + 0xc) = uVar1;
  }
  meme::System::registerFunction(*(System **)(in_r3 + 4),pFVar2,"Scoreboard");
  pFVar2 = meme::Memory::operator_new((Memory *)0x14,(ulong)pFVar2);
  uVar1 = _PTR_scrollDownAllied_0092af30;
  if (pFVar2 != (Function *)0x0) {
    meme::Function::Function(pFVar2,"ScrollDownAllied");
    *(undefined ***)pFVar2 = &PTR__MemberFunction_0096f1b0;
    *(int *)(pFVar2 + 8) = in_r3;
    *(undefined8 *)(pFVar2 + 0xc) = uVar1;
  }
  meme::System::registerFunction(*(System **)(in_r3 + 4),pFVar2,"Scoreboard");
  return 1;
}


