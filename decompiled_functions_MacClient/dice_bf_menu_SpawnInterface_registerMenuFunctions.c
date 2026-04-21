/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::SpawnInterface::registerMenuFunctions
 * Entry: 0045c138
 * Naming: semantic
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::menu::SpawnInterface::registerMenuFunctions() */

undefined8 dice::bf::menu::SpawnInterface::registerMenuFunctions(void)

{
  undefined8 uVar1;
  int in_r3;
  Function *pFVar3;
  longlong lVar2;
  ulong in_r4;
  
  pFVar3 = meme::Memory::operator_new((Memory *)0x14,in_r4);
  uVar1 = _PTR_onKitMouseOver_0092af80;
  if (pFVar3 != (Function *)0x0) {
    meme::Function::Function(pFVar3,"OnKitMouseOver");
    *(undefined ***)pFVar3 = &PTR__MemberFunction_0096f200;
    *(int *)(pFVar3 + 8) = in_r3;
    *(undefined8 *)(pFVar3 + 0xc) = uVar1;
  }
  meme::System::registerFunction(*(System **)(in_r3 + 4),pFVar3,"Kit");
  pFVar3 = meme::Memory::operator_new((Memory *)0x14,(ulong)pFVar3);
  uVar1 = _PTR_onKitSelect_0092af88;
  if (pFVar3 != (Function *)0x0) {
    meme::Function::Function(pFVar3,"OnKitSelect");
    *(undefined ***)pFVar3 = &PTR__MemberFunction_0096f200;
    *(int *)(pFVar3 + 8) = in_r3;
    *(undefined8 *)(pFVar3 + 0xc) = uVar1;
  }
  meme::System::registerFunction(*(System **)(in_r3 + 4),pFVar3,"Kit");
  pFVar3 = meme::Memory::operator_new((Memory *)0x14,(ulong)pFVar3);
  uVar1 = _PTR_onSpawnButtonMouseOver_0092af90;
  if (pFVar3 != (Function *)0x0) {
    meme::Function::Function(pFVar3,"OnSpawnButtonMouseOver");
    *(undefined ***)pFVar3 = &PTR__MemberFunction_0096f200;
    *(int *)(pFVar3 + 8) = in_r3;
    *(undefined8 *)(pFVar3 + 0xc) = uVar1;
  }
  meme::System::registerFunction(*(System **)(in_r3 + 4),pFVar3,"Kit");
  pFVar3 = meme::Memory::operator_new((Memory *)0x14,(ulong)pFVar3);
  uVar1 = _PTR_changeTeam_0092af98;
  if (pFVar3 != (Function *)0x0) {
    meme::Function::Function(pFVar3,"ChangeTeam");
    *(undefined ***)pFVar3 = &PTR__MemberFunction_0096f200;
    *(int *)(pFVar3 + 8) = in_r3;
    *(undefined8 *)(pFVar3 + 0xc) = uVar1;
  }
  meme::System::registerFunction(*(System **)(in_r3 + 4),pFVar3,"ChangeTeam");
  pFVar3 = meme::Memory::operator_new((Memory *)0x14,(ulong)pFVar3);
  uVar1 = _PTR_doneSpawnInterface_0092afa0;
  if (pFVar3 != (Function *)0x0) {
    meme::Function::Function(pFVar3,"DoneSpawnInterface");
    *(undefined ***)pFVar3 = &PTR__MemberFunction_0096f200;
    *(int *)(pFVar3 + 8) = in_r3;
    *(undefined8 *)(pFVar3 + 0xc) = uVar1;
  }
  meme::System::registerFunction(*(System **)(in_r3 + 4),pFVar3,"Kit");
  pFVar3 = meme::Memory::operator_new((Memory *)0x14,(ulong)pFVar3);
  uVar1 = _PTR_closeSpawnInterface_0092afa8;
  if (pFVar3 != (Function *)0x0) {
    meme::Function::Function(pFVar3,"CloseSpawnInterface");
    *(undefined ***)pFVar3 = &PTR__MemberFunction_0096f200;
    *(int *)(pFVar3 + 8) = in_r3;
    *(undefined8 *)(pFVar3 + 0xc) = uVar1;
  }
  meme::System::registerFunction(*(System **)(in_r3 + 4),pFVar3,"Kit");
  pFVar3 = meme::Memory::operator_new((Memory *)0x14,(ulong)pFVar3);
  uVar1 = _PTR_scoreboardSpawnInterface_0092afb0;
  if (pFVar3 != (Function *)0x0) {
    meme::Function::Function(pFVar3,"ScoreboardSpawnInterface");
    *(undefined ***)pFVar3 = &PTR__MemberFunction_0096f200;
    *(int *)(pFVar3 + 8) = in_r3;
    *(undefined8 *)(pFVar3 + 0xc) = uVar1;
  }
  meme::System::registerFunction(*(System **)(in_r3 + 4),pFVar3,"Kit");
  pFVar3 = meme::Memory::operator_new((Memory *)0x14,(ulong)pFVar3);
  uVar1 = _PTR_doneSpawnScoreboard_0092afb8;
  if (pFVar3 != (Function *)0x0) {
    meme::Function::Function(pFVar3,"DoneSpawnScoreboard");
    *(undefined ***)pFVar3 = &PTR__MemberFunction_0096f200;
    *(int *)(pFVar3 + 8) = in_r3;
    *(undefined8 *)(pFVar3 + 0xc) = uVar1;
  }
  meme::System::registerFunction(*(System **)(in_r3 + 4),pFVar3,"Kit");
  pFVar3 = meme::Memory::operator_new((Memory *)0x14,(ulong)pFVar3);
  uVar1 = _PTR_mapVoteInterface_0092afc0;
  if (pFVar3 != (Function *)0x0) {
    meme::Function::Function(pFVar3,"MapVotingInterface");
    *(undefined ***)pFVar3 = &PTR__MemberFunction_0096f200;
    *(int *)(pFVar3 + 8) = in_r3;
    *(undefined8 *)(pFVar3 + 0xc) = uVar1;
  }
  meme::System::registerFunction(*(System **)(in_r3 + 4),pFVar3,"Kit");
  pFVar3 = meme::Memory::operator_new((Memory *)0x14,(ulong)pFVar3);
  uVar1 = _PTR_doneMapVoteInterface_0092afc8;
  lVar2 = (longlong)(int)pFVar3;
  if (lVar2 != 0) {
    meme::Function::Function(pFVar3,"DoneMapVoteInterface");
    *(undefined ***)pFVar3 = &PTR__MemberFunction_0096f200;
    *(int *)(pFVar3 + 8) = in_r3;
    *(undefined8 *)(pFVar3 + 0xc) = uVar1;
  }
  meme::System::registerFunction(*(System **)(in_r3 + 4),pFVar3,"Kit");
  pFVar3 = meme::Memory::operator_new((Memory *)0x14,(ulong)lVar2);
  uVar1 = _PTR_suicide_0092afd0;
  if (pFVar3 != (Function *)0x0) {
    meme::Function::Function(pFVar3,"Suicide");
    *(undefined ***)pFVar3 = &PTR__MemberFunction_0096f200;
    *(int *)(pFVar3 + 8) = in_r3;
    *(undefined8 *)(pFVar3 + 0xc) = uVar1;
  }
  meme::System::registerFunction(*(System **)(in_r3 + 4),pFVar3,"Suicide");
  return 1;
}


