/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::MapVoteInterface::processVoteMapEvent
 * Entry: 00500ba0
 * Naming: semantic
 */


/* dice::bf::menu::MapVoteInterface::processVoteMapEvent(dice::bf::Vote::VoteStruct const&, void*)
    */

void __thiscall
dice::bf::menu::MapVoteInterface::processVoteMapEvent
          (MapVoteInterface *this,VoteStruct *param_1,void *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  void *pvStack00000020;
  undefined4 *local_16c;
  MapVoteInterface local_e8;
  undefined1 auStack_e7 [7];
  undefined1 *local_e0;
  string asStack_dc [12];
  string asStack_d0 [12];
  string asStack_c4 [12];
  string asStack_b8 [12];
  string asStack_ac [12];
  string asStack_a0 [12];
  string asStack_94 [12];
  string asStack_88 [12];
  string asStack_7c [12];
  string asStack_70 [12];
  string asStack_64 [12];
  string asStack_58 [12];
  VoteFeedback aVStack_4c [76];
  
  *(undefined4 *)(this + 0xc) = *(undefined4 *)(param_1 + 0x14);
  pvStack00000020 = param_2;
  piVar1 = (int *)(**(code **)(*ref2::world::playerManager + 0x20))
                            (ref2::world::playerManager,&DAT_00a60bc0);
  iVar2 = (**(code **)(*piVar1 + 0x48))();
  iVar5 = *(int *)param_1;
  Setup::getMapList(setup);
  iVar3 = Setup::getMapList(setup);
  iVar6 = *(int *)(param_1 + 4);
  local_16c = *(undefined4 **)(iVar3 + 8);
  if (iVar6 < 0) {
    for (; iVar6 < 0; iVar6 = iVar6 + 1) {
      local_16c = (undefined4 *)*local_16c;
    }
  }
  else {
    for (; 0 < iVar6; iVar6 = iVar6 + -1) {
      local_16c = (undefined4 *)local_16c[1];
    }
  }
  std::string::string(asStack_dc,(string *)(local_16c + 2));
  parseCampaignItemForDisplay(&local_e8);
  std::string::~string(asStack_dc);
  if (*(int *)(param_1 + 0x14) == 0) {
    *(void **)(this + 0x10) = pvStack00000020;
    if (-1 < (longlong)(-(((ulonglong)(byte)local_e8 << 0x20) >> 0x27) << 0x20)) {
      local_e0 = auStack_e7;
    }
    ref2::formatString((char *)asStack_d0,
                       "New Map Vote Issued. Vote Cast On map %d, %s. (%d cast of %d needed)",
                       (ulonglong)*(uint *)(param_1 + 4),local_e0,(ulonglong)*(uint *)(param_1 + 8),
                       (ulonglong)*(uint *)(param_1 + 0x1c));
    BfMenu::outputServerMessage(bfMenu,asStack_d0);
    std::string::~string(asStack_d0);
    std::string::string(asStack_c4,"VOTEMSG_MAP_PROGRESS");
    ref2::Locale::getWideLocale(asStack_b8);
    setMapVoteActiveMsg(this,asStack_b8);
    std::wstring::~wstring((wstring *)asStack_b8);
    std::string::~string(asStack_c4);
    if ((char)((ulonglong)(LZCOUNT(iVar2 - iVar5) << 0x20) >> 0x25) == '\0') {
      uVar4 = VoteFeedback::beginVote
                        (*(VoteFeedback **)(hudManager + 0x4c),*(undefined4 *)(param_1 + 0x18),
                         *(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8),
                         *(undefined4 *)(param_1 + 0x1c),*(undefined4 *)(param_1 + 0x10));
      *(undefined4 *)(this + 0x30) = uVar4;
    }
    else {
      *(undefined4 *)(this + 0x30) = 0xffffffff;
    }
  }
  else if (*(int *)(param_1 + 0x14) == 3) {
    if (-1 < (longlong)(-(((ulonglong)(byte)local_e8 << 0x20) >> 0x27) << 0x20)) {
      local_e0 = auStack_e7;
    }
    ref2::formatString((char *)asStack_ac,"Vote Cast On Map %d, %s. (%d cast of %d needed)",
                       (ulonglong)*(uint *)(param_1 + 4),local_e0,(ulonglong)*(uint *)(param_1 + 8),
                       (ulonglong)*(uint *)(param_1 + 0x1c));
    BfMenu::outputServerMessage(bfMenu,asStack_ac);
    std::string::~string(asStack_ac);
    VoteFeedback::updateVote
              (*(VoteFeedback **)(hudManager + 0x4c),*(int *)(this + 0x30),*(int *)(param_1 + 4),
               *(int *)(param_1 + 8),*(int *)(param_1 + 0x1c));
    piVar1 = (int *)(**(code **)(*ref2::world::playerManager + 0x20))();
    iVar5 = (**(code **)(*piVar1 + 0x48))();
    if (*(int *)param_1 == iVar5) {
      VoteFeedback::endVote(*(VoteFeedback **)(hudManager + 0x4c),*(int *)(this + 0x30));
    }
  }
  else if (*(int *)(param_1 + 0x14) == 1) {
    ref2::formatString((char *)asStack_a0,"Map Vote was non-conclusive. %d more vote(s) needed.",
                       (ulonglong)*(uint *)(param_1 + 0x1c));
    BfMenu::outputServerMessage(bfMenu,asStack_a0);
    std::string::~string(asStack_a0);
    std::string::string(asStack_94,"VOTEMSG_MAP_NONCONCLUSIVE");
    ref2::Locale::getWideLocale(asStack_88);
    setMapVoteActiveMsg(this,asStack_88);
    std::wstring::~wstring((wstring *)asStack_88);
    std::string::~string(asStack_94);
    VoteFeedback::endVote(*(VoteFeedback **)(hudManager + 0x4c),*(int *)(this + 0x30));
  }
  else if (*(int *)(param_1 + 0x14) == 2) {
    if (-1 < (longlong)(-(((ulonglong)(byte)local_e8 << 0x20) >> 0x27) << 0x20)) {
      local_e0 = auStack_e7;
    }
    ref2::formatString((char *)asStack_7c,"Map Vote Result %d Players voted for map #%d, %s.",
                       (ulonglong)*(uint *)(param_1 + 8),(ulonglong)*(uint *)(param_1 + 4),local_e0)
    ;
    BfMenu::outputServerMessage(bfMenu,asStack_7c);
    std::string::~string(asStack_7c);
    std::string::string(asStack_70,"VOTEMSG_MAP_SUCCESS");
    ref2::Locale::getWideLocale(asStack_64);
    std::string::string(asStack_58,"#MAPNAME#");
    VoteFeedback::replaceTokenString(aVStack_4c,asStack_64,asStack_58,*(undefined4 *)(param_1 + 4));
    setMapVoteActiveMsg(this,aVStack_4c);
    std::wstring::~wstring((wstring *)aVStack_4c);
    std::string::~string(asStack_58);
    std::wstring::~wstring((wstring *)asStack_64);
    std::string::~string(asStack_70);
    VoteFeedback::endVote(*(VoteFeedback **)(hudManager + 0x4c),*(int *)(this + 0x30));
  }
  std::string::~string((string *)&local_e8);
  return;
}


