/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::Scoreboard::processVoteKickEvent
 * Entry: 00454614
 * Naming: semantic
 */


/* dice::bf::menu::Scoreboard::processVoteKickEvent(dice::bf::Vote::VoteStruct const&) */

void __thiscall
dice::bf::menu::Scoreboard::processVoteKickEvent(Scoreboard *this,VoteStruct *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  Scoreboard *pSVar5;
  string asStack_e0 [12];
  string asStack_d4 [12];
  string local_c8 [12];
  string local_bc [8];
  string *local_b4;
  string asStack_b0 [12];
  string asStack_a4 [12];
  string asStack_98 [12];
  string asStack_8c [12];
  string asStack_80 [12];
  string asStack_74 [12];
  string asStack_68 [12];
  string asStack_5c [12];
  VoteFeedback aVStack_50 [80];
  
  for (uVar4 = 0; uVar4 < 3; uVar4 = uVar4 + 1) {
    *(undefined4 *)(asStack_e0 + uVar4 * 4) = 0;
  }
  for (uVar4 = 0; uVar4 < 3; uVar4 = uVar4 + 1) {
    *(undefined4 *)(asStack_d4 + uVar4 * 4) = 0;
  }
  for (uVar4 = 0; uVar4 < 3; uVar4 = uVar4 + 1) {
    *(undefined4 *)(local_c8 + uVar4 * 4) = 0;
  }
  for (uVar4 = 0; uVar4 < 3; uVar4 = uVar4 + 1) {
    *(undefined4 *)(local_bc + uVar4 * 4) = 0;
  }
  *(undefined4 *)(this + 0x5c) = *(undefined4 *)(param_1 + 0x14);
  if (*(int *)(param_1 + 0x18) == 1) {
    std::string::assign(asStack_e0,"VOTEMSG_KICK_PROGRESS");
    std::string::assign(asStack_d4,"VOTEMSG_KICK_NONCONCLUSIVE");
    std::string::assign(local_c8,"VOTEMSG_KICK_SUCCESS");
    std::string::assign(local_bc,"Kick Vote");
    iVar3 = 0xb4;
  }
  else {
    std::string::assign(asStack_e0,"VOTEMSG_KICK_PROGRESS");
    std::string::assign(asStack_d4,"VOTEMSG_KICK_NONCONCLUSIVE");
    std::string::assign(local_c8,"VOTEMSG_KICK_SUCCESS");
    std::string::assign(local_bc,"Kick Vote (Team)");
    iVar3 = 0xb0;
  }
  pSVar5 = this + iVar3;
  piVar1 = (int *)(**(code **)(*ref2::world::playerManager + 0x20))();
  iVar2 = (**(code **)(*piVar1 + 0x48))();
  iVar3 = *(int *)param_1;
  if (*(int *)(param_1 + 0x14) == 0) {
    if (-1 < (longlong)(-(((ulonglong)(byte)local_bc[0] << 0x20) >> 0x27) << 0x20)) {
      local_b4 = local_bc + 1;
    }
    ref2::formatString((char *)asStack_b0,
                       "New %s issued. Vote Cast On Player %d. (%d cast of %d needed)",local_b4,
                       (ulonglong)*(uint *)(param_1 + 4),(ulonglong)*(uint *)(param_1 + 8),
                       (ulonglong)*(uint *)(param_1 + 0x1c));
    BfMenu::outputServerMessage(bfMenu,asStack_b0);
    std::string::~string(asStack_b0);
    ref2::Locale::getWideLocale(asStack_a4);
    setKickVoteActiveMsg(this,asStack_a4);
    std::wstring::~wstring((wstring *)asStack_a4);
    if ((char)((ulonglong)(LZCOUNT(iVar2 - iVar3) << 0x20) >> 0x25) == '\0') {
      iVar3 = VoteFeedback::beginVote
                        (*(VoteFeedback **)(hudManager + 0x4c),*(undefined4 *)(param_1 + 0x18),
                         *(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8),
                         *(undefined4 *)(param_1 + 0x1c),*(undefined4 *)(param_1 + 0x10));
      *(int *)pSVar5 = iVar3;
    }
    else {
      *(int *)pSVar5 = -1;
    }
  }
  else if (*(int *)(param_1 + 0x14) == 3) {
    ref2::formatString((char *)asStack_98,"Vote Cast On Player %d. (%d cast of %d needed)",
                       (ulonglong)*(uint *)(param_1 + 4),(ulonglong)*(uint *)(param_1 + 8),
                       (ulonglong)*(uint *)(param_1 + 0x1c));
    BfMenu::outputServerMessage(bfMenu,asStack_98);
    std::string::~string(asStack_98);
    VoteFeedback::updateVote
              (*(VoteFeedback **)(hudManager + 0x4c),*(int *)pSVar5,*(int *)(param_1 + 4),
               *(int *)(param_1 + 8),*(int *)(param_1 + 0x1c));
    piVar1 = (int *)(**(code **)(*ref2::world::playerManager + 0x20))();
    iVar3 = (**(code **)(*piVar1 + 0x48))();
    if (*(int *)param_1 == iVar3) {
      VoteFeedback::endVote(*(VoteFeedback **)(hudManager + 0x4c),*(int *)(this + 0xb0));
    }
  }
  else if (*(int *)(param_1 + 0x14) == 1) {
    if (-1 < (longlong)(-(((ulonglong)(byte)local_bc[0] << 0x20) >> 0x27) << 0x20)) {
      local_b4 = local_bc + 1;
    }
    ref2::formatString((char *)asStack_8c,"%s was non-conclusive. %d more vote(s) needed.",local_b4,
                       (ulonglong)*(uint *)(param_1 + 0x1c));
    BfMenu::outputServerMessage(bfMenu,asStack_8c);
    std::string::~string(asStack_8c);
    ref2::Locale::getWideLocale(asStack_80);
    setKickVoteActiveMsg(this,asStack_80);
    std::wstring::~wstring((wstring *)asStack_80);
    VoteFeedback::endVote(*(VoteFeedback **)(hudManager + 0x4c),*(int *)pSVar5);
  }
  else if (*(int *)(param_1 + 0x14) == 2) {
    if (-1 < (longlong)(-(((ulonglong)(byte)local_bc[0] << 0x20) >> 0x27) << 0x20)) {
      local_b4 = local_bc + 1;
    }
    ref2::formatString((char *)asStack_74,"%s Result %d Players voted to kick player #%d",local_b4,
                       (ulonglong)*(uint *)(param_1 + 8),(ulonglong)*(uint *)(param_1 + 4));
    BfMenu::outputServerMessage(bfMenu,asStack_74);
    std::string::~string(asStack_74);
    ref2::Locale::getWideLocale(asStack_68);
    std::string::string(asStack_5c,"#PLAYERNAME#");
    VoteFeedback::replaceTokenString(aVStack_50,asStack_68,asStack_5c,*(undefined4 *)(param_1 + 4));
    setKickVoteActiveMsg(this,aVStack_50);
    std::wstring::~wstring((wstring *)aVStack_50);
    std::string::~string(asStack_5c);
    std::wstring::~wstring((wstring *)asStack_68);
    VoteFeedback::endVote(*(VoteFeedback **)(hudManager + 0x4c),*(int *)pSVar5);
  }
  std::string::~string(local_bc);
  std::string::~string(local_c8);
  std::string::~string(asStack_d4);
  std::string::~string(asStack_e0);
  return;
}


