/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameServer::castVote
 * Entry: 003eef64
 * Naming: semantic
 */


/* dice::bf::GameServer::castVote(dice::bf::Vote::VoteType, int, int, dice::bf::Vote::VoteOption,
   int) */

ulonglong __thiscall
dice::bf::GameServer::castVote
          (GameServer *this,int param_2,undefined8 param_3,uint param_4,int param_5,
          ulonglong param_6)

{
  bool bVar1;
  int iVar3;
  ulonglong uVar2;
  Vote *this_00;
  char cVar6;
  int *piVar4;
  int iVar5;
  Vote *pVVar7;
  double dVar8;
  double dVar9;
  undefined4 local_110;
  undefined4 local_10c;
  int local_108;
  string asStack_104 [12];
  string asStack_f8 [12];
  string asStack_ec [12];
  string asStack_e0 [12];
  string asStack_d4 [12];
  string asStack_c8 [12];
  undefined **local_bc [2];
  undefined4 local_b4;
  undefined1 local_b0;
  undefined1 local_af;
  undefined1 local_ae;
  undefined1 local_ad;
  undefined1 local_ac;
  undefined4 local_ab;
  undefined4 local_a7;
  int local_a3;
  VoteStruct aVStack_98 [32];
  VoteStruct aVStack_78 [120];
  
  iVar5 = 0;
  iVar3 = (**(code **)(*ref2::world::playerManager + 0x18))(ref2::world::playerManager,param_3);
  if (iVar3 == 0) {
    uVar2 = 0;
  }
  else {
    if ((int)param_6 == 0) {
      param_6 = (ulonglong)*(uint *)(iVar3 + 0x8c);
    }
    this_00 = (Vote *)getVoteObjectFromType(this,param_2,param_6);
    local_110 = 0;
    local_10c = 0;
    bVar1 = false;
    local_108 = 0;
    if (param_2 == 0) {
      std::string::assign((string *)&local_110,"Map Vote");
    }
    else if (param_2 == 1) {
      std::string::assign((string *)&local_110,"Kick Vote");
    }
    else {
      if (param_2 != 2) {
        std::string::~string((string *)&local_110);
        return 0;
      }
      std::string::assign((string *)&local_110,"Kick Vote (Team)");
    }
    if (this_00[1] == (Vote)0x0) {
      iVar3 = local_108;
      if (((ulonglong)(byte)local_110._0_1_ << 0x20) >> 0x27 == 0) {
        iVar3 = (int)&local_110 + 1;
      }
      ref2::formatString((char *)asStack_104,"Vote Failed: %s is disabled on server.",iVar3);
      sayClient(this,param_3,asStack_104,0,0);
      std::string::~string(asStack_104);
      std::string::~string((string *)&local_110);
      uVar2 = 0;
    }
    else {
      cVar6 = Vote::voteInProgress(this_00);
      if ((cVar6 == '\0') || (param_4 == *(uint *)(this_00 + 0x30))) {
        if ((param_2 == 0) &&
           (((int)param_4 < 0 || (piVar4 = (int *)Setup::getMapList(setup), *piVar4 - 1U < param_4))
           )) {
          std::string::string(asStack_ec,"Vote Failed: Map id outside Map Cycle");
          sayClient(this,param_3,asStack_ec,0,0);
          std::string::~string(asStack_ec);
          std::string::~string((string *)&local_110);
          uVar2 = 0;
        }
        else if ((param_2 - 1U < 2) &&
                (iVar5 = (**(code **)(*ref2::world::playerManager + 0x18))
                                   (ref2::world::playerManager,param_4), iVar5 == 0)) {
          std::string::string(asStack_e0,"Vote Failed: Target player not found.");
          sayClient(this,param_3,asStack_e0,0,0);
          std::string::~string(asStack_e0);
          std::string::~string((string *)&local_110);
          uVar2 = 0;
        }
        else if ((param_2 == 2) &&
                (((cVar6 = Vote::voteInProgress(this_00), cVar6 == '\0' &&
                  (*(int *)(iVar3 + 0x8c) != *(int *)(iVar5 + 0x8c))) ||
                 ((cVar6 = Vote::voteInProgress(this_00), cVar6 != '\0' &&
                  ((*(int *)(iVar3 + 0x8c) != *(int *)(iVar5 + 0x8c) &&
                   (*(int *)(iVar3 + 0x8c) != *(int *)(this_00 + 0x38))))))))) {
          iVar3 = local_108;
          if (((ulonglong)(byte)local_110._0_1_ << 0x20) >> 0x27 == 0) {
            iVar3 = (int)&local_110 + 1;
          }
          ref2::formatString((char *)asStack_d4,"%s Failed: Target player not on the same team.",
                             iVar3);
          sayClient(this,param_3,asStack_d4,0,0);
          std::string::~string(asStack_d4);
          std::string::~string((string *)&local_110);
          uVar2 = 0;
        }
        else {
          cVar6 = Vote::voteInProgress(this_00);
          if (cVar6 == '\0') {
            iVar3 = iVar3 + param_2 * 4;
            dVar9 = (double)*(float *)(iVar3 + 0x1c8);
            if ((0.0 < dVar9) &&
               (dVar8 = (double)ref2::io::System::getExactTime(),
               dVar8 < (double)(float)(dVar9 + 180.0))) {
              ref2::formatString((char *)asStack_c8,
                                 "Vote Failed: Minimum %d seconds between issuing votes.",0xb4);
              sayClient(this,param_3,asStack_c8,0,0);
              std::string::~string(asStack_c8);
              std::string::~string((string *)&local_110);
              return 0;
            }
            bVar1 = true;
            if (param_2 == 0) {
              _memset(*(void **)(this + 0x104),0,0x100);
            }
            else {
              *(undefined4 *)(this_00 + 0x38) = *(undefined4 *)(iVar5 + 0x8c);
            }
            pVVar7 = this_00;
            calcVotesNeeded(param_2);
            Vote::issueVote(*(float *)(this + 0x354),(int)this_00,(int)pVVar7,param_4,0);
            dVar9 = (double)ref2::io::System::getExactTime();
            *(float *)(iVar3 + 0x1c8) = (float)dVar9;
          }
          Vote::getPlayerVote(this_00,(int)param_3);
          uVar2 = Vote::layVote(this_00,(int)param_3,param_4,param_5);
          if (param_2 == 0) {
            *(char *)(*(int *)(this + 0x104) + param_4) =
                 *(char *)(*(int *)(this + 0x104) + param_4) + '\x01';
          }
          piVar4 = (int *)Vote::getVoteCount(this_00);
          if ((uVar2 & 0xff) != 0) {
            local_b4 = 0;
            local_bc[0] = &PTR_getType_0092a6cc;
            local_b0 = (undefined1)param_4;
            local_ad = (undefined1)*(undefined4 *)(this_00 + 0x3c);
            local_af = (undefined1)*(undefined4 *)*piVar4;
            local_ae = (undefined1)((undefined4 *)*piVar4)[1];
            local_ac = (undefined1)param_3;
            if (bVar1) {
              local_a7 = 0;
              local_ab = *(undefined4 *)(this + 0x354);
            }
            else {
              local_a7 = 3;
            }
            local_a3 = param_2;
            if (param_2 == 0) {
              Vote::VoteStruct::VoteStruct(aVStack_98,(VoteEvent *)local_bc);
              menu::HudManager::showVoteMessage
                        (menu::hudManager,aVStack_98,*(void **)(this + 0x104));
            }
            else {
              iVar3 = (**(code **)(*ref2::world::playerManager + 0x20))();
              if ((int)param_6 == *(int *)(iVar3 + 0x8c)) {
                Vote::VoteStruct::VoteStruct(aVStack_78,(VoteEvent *)local_bc);
                menu::HudManager::showVoteMessage(menu::hudManager,aVStack_78,(void *)0x0);
              }
            }
            (**(code **)(*(int *)this + 0x210))(this,local_bc,1);
            local_bc[0] = (undefined **)&DAT_0092abdc;
          }
          std::string::~string((string *)&local_110);
        }
      }
      else {
        iVar3 = local_108;
        if (((ulonglong)(byte)local_110._0_1_ << 0x20) >> 0x27 == 0) {
          iVar3 = (int)&local_110 + 1;
        }
        ref2::formatString((char *)asStack_f8,"Vote Failed: %s already in progress.",iVar3);
        sayClient(this,param_3,asStack_f8,0,0);
        std::string::~string(asStack_f8);
        std::string::~string((string *)&local_110);
        uVar2 = 0;
      }
    }
  }
  return uVar2;
}


