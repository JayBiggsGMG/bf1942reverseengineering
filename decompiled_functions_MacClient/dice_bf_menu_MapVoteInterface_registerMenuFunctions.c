/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::MapVoteInterface::registerMenuFunctions
 * Entry: 004ffed0
 * Naming: semantic
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::menu::MapVoteInterface::registerMenuFunctions() */

undefined1 __thiscall
dice::bf::menu::MapVoteInterface::registerMenuFunctions(MapVoteInterface *this)

{
  undefined8 uVar1;
  longlong lVar2;
  char *pcVar4;
  string local_58;
  char acStack_57 [7];
  char *local_50;
  Function *pFVar3;
  
  pcVar4 = "ScoreboardMapVote";
  std::string::string(&local_58,"ScoreboardMapVote");
  pFVar3 = meme::Memory::operator_new((Memory *)0x14,(ulong)pcVar4);
  uVar1 = _PTR_selectMap_0092dfa0;
  lVar2 = (longlong)(int)pFVar3;
  if (lVar2 != 0) {
    meme::Function::Function(pFVar3,"SelectMap");
    *(undefined ***)pFVar3 = &PTR__MemberFunction_0096f898;
    *(MapVoteInterface **)(pFVar3 + 8) = this;
    *(undefined8 *)(pFVar3 + 0xc) = uVar1;
  }
  pcVar4 = local_50;
  if (-1 < (longlong)(-(((ulonglong)(byte)local_58 << 0x20) >> 0x27) << 0x20)) {
    pcVar4 = acStack_57;
  }
  meme::System::registerFunction(*(System **)(this + 4),pFVar3,pcVar4);
  pFVar3 = meme::Memory::operator_new((Memory *)0x14,(ulong)lVar2);
  uVar1 = _PTR_voteMap_0092dfa8;
  lVar2 = (longlong)(int)pFVar3;
  if (lVar2 != 0) {
    meme::Function::Function(pFVar3,"VoteMap");
    *(undefined ***)pFVar3 = &PTR__MemberFunction_0096f898;
    *(MapVoteInterface **)(pFVar3 + 8) = this;
    *(undefined8 *)(pFVar3 + 0xc) = uVar1;
  }
  pcVar4 = local_50;
  if (-1 < (longlong)(-(((ulonglong)(byte)local_58 << 0x20) >> 0x27) << 0x20)) {
    pcVar4 = acStack_57;
  }
  meme::System::registerFunction(*(System **)(this + 4),pFVar3,pcVar4);
  pFVar3 = meme::Memory::operator_new((Memory *)0x14,(ulong)lVar2);
  uVar1 = _PTR_scrollUpMapVote_0092dfb0;
  lVar2 = (longlong)(int)pFVar3;
  if (lVar2 != 0) {
    meme::Function::Function(pFVar3,"ScrollUpMapVote");
    *(undefined ***)pFVar3 = &PTR__MemberFunction_0096f898;
    *(MapVoteInterface **)(pFVar3 + 8) = this;
    *(undefined8 *)(pFVar3 + 0xc) = uVar1;
  }
  pcVar4 = local_50;
  if (-1 < (longlong)(-(((ulonglong)(byte)local_58 << 0x20) >> 0x27) << 0x20)) {
    pcVar4 = acStack_57;
  }
  meme::System::registerFunction(*(System **)(this + 4),pFVar3,pcVar4);
  pFVar3 = meme::Memory::operator_new((Memory *)0x14,(ulong)lVar2);
  uVar1 = _PTR_scrollDownMapVote_0092dfb8;
  if (pFVar3 != (Function *)0x0) {
    meme::Function::Function(pFVar3,"ScrollDownMapVote");
    *(undefined ***)pFVar3 = &PTR__MemberFunction_0096f898;
    *(MapVoteInterface **)(pFVar3 + 8) = this;
    *(undefined8 *)(pFVar3 + 0xc) = uVar1;
  }
  if (-1 < (longlong)(-(((ulonglong)(byte)local_58 << 0x20) >> 0x27) << 0x20)) {
    local_50 = acStack_57;
  }
  meme::System::registerFunction(*(System **)(this + 4),pFVar3,local_50);
  std::string::~string(&local_58);
  return 1;
}


