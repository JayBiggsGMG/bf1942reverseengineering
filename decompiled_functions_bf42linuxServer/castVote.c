// Original: castVote
// Cleaned: castVote
// Address: 0x08150830


/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::GameServer::castVote(dice::bf::Vote::VoteType, int, int, dice::bf::Vote::VoteOption,
   int) */

char __thiscall
dice::bf::GameServer::castVote
          (GameServer *this,bf *param_2,int param_3,uint param_4,int param_5,int param_6)

{
  float fVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  Vote *this_00;
  size_t sVar5;
  undefined4 *puVar6;
  int iVar7;
  int *piVar8;
  Vote *extraout_EDX;
  longdouble lVar9;
  undefined8 uVar10;
  allocator *paVar11;
  char *pcVar12;
  undefined1 *puVar13;
  undefined4 uVar14;
  int local_274;
  int local_16c [4];
  undefined1 *local_15c [4];
  allocator local_14c [64];
  undefined **local_10c [2];
  undefined4 local_104;
  undefined1 local_100;
  undefined1 local_ff;
  undefined1 local_fe;
  undefined1 local_fd;
  undefined1 local_fc;
  undefined4 local_fb;
  undefined4 local_f7;
  bf *local_f3;
  
  local_274 = 0;
  iVar4 = (**(code **)(*ref2::world::playerManager + 0x18))(ref2::world::playerManager,param_3);
  if (iVar4 == 0) {
    return '\0';
  }
  iVar7 = 0;
  if (param_6 == 0) {
    param_6 = *(int *)(iVar4 + 0x7c);
    iVar7 = iVar4;
  }
  this_00 = (Vote *)getVoteObjectFromType(this,param_2,param_6,iVar7);
  LOCK();
  iVar7 = DAT_08712738 + 1;
  UNLOCK();
  local_15c[0] = &DAT_0871273c;
  bVar2 = false;
  if (param_2 == (bf *)0x0) {
    DAT_08712738 = iVar7;
    sVar5 = strlen("Map Vote");
    pcVar12 = "Map Vote";
  }
  else if (param_2 == (bf *)0x1) {
    DAT_08712738 = iVar7;
    sVar5 = strlen("Kick Vote");
    pcVar12 = "Kick Vote";
  }
  else {
    if (param_2 != (bf *)0x2) {
      LOCK();
      UNLOCK();
      if (0 < iVar7) {
        return '\0';
      }
      paVar11 = (allocator *)&std::string::_S_empty_rep_storage;
      goto LAB_081508ef;
    }
    DAT_08712738 = iVar7;
    sVar5 = strlen("Kick Vote (Team)");
    pcVar12 = "Kick Vote (Team)";
  }
  std::string::assign((char *)local_15c,(uint)pcVar12);
  if (this_00[1] == (Vote)0x0) {
    *(Vote *)(local_15c[0] + *(int *)(local_15c[0] + -0xc)) = std::string::_Rep::_S_terminal;
    pcVar12 = "Vote Failed: %s is disabled on server.";
    puVar13 = local_15c[0];
LAB_08150948:
    ref2::formatString((ref2 *)local_16c,pcVar12,puVar13,this_00);
    sayClient(this,param_3,(ref2 *)local_16c,0,0);
  }
  else {
    cVar3 = Vote::voteInProgress(this_00);
    if ((cVar3 != '\0') && (*(uint *)(this_00 + 0x30) != param_4)) {
      this_00 = (Vote *)(local_15c[0] + *(int *)(local_15c[0] + -0xc));
      *this_00 = std::string::_Rep::_S_terminal;
      pcVar12 = "Vote Failed: %s already in progress.";
      puVar13 = local_15c[0];
      goto LAB_08150948;
    }
    if (param_2 != (bf *)0x0) {
LAB_08150a70:
      if (param_2 + -1 < (bf *)0x2) {
        uVar10 = (**(code **)(*ref2::world::playerManager + 0x18))
                           (ref2::world::playerManager,param_4,local_15c,local_15c);
        uVar14 = (undefined4)((ulonglong)uVar10 >> 0x20);
        local_274 = (int)uVar10;
        if (local_274 == 0) {
          pcVar12 = "Vote Failed: Target player not found.";
          goto LAB_08150a33;
        }
      }
      if ((param_2 == (bf *)0x2) &&
         (((cVar3 = Vote::voteInProgress(this_00), cVar3 == '\0' &&
           (*(int *)(iVar4 + 0x7c) != *(int *)(local_274 + 0x7c))) ||
          ((cVar3 = Vote::voteInProgress(this_00), cVar3 != '\0' &&
           ((*(int *)(iVar4 + 0x7c) != *(int *)(local_274 + 0x7c) &&
            (*(int *)(iVar4 + 0x7c) != *(int *)(this_00 + 0x38))))))))) {
        *(Vote *)(local_15c[0] + *(int *)(local_15c[0] + -0xc)) = std::string::_Rep::_S_terminal;
        pcVar12 = "%s Failed: Target player not on the same team.";
        puVar13 = local_15c[0];
      }
      else {
        cVar3 = Vote::voteInProgress(this_00);
        if (cVar3 != '\0') {
LAB_08150b09:
          Vote::getPlayerVote(this_00,param_3);
          cVar3 = Vote::layVote(this_00,param_3,param_4,param_5);
          if (param_2 == (bf *)0x0) {
            *(char *)(param_4 + *(int *)(this + 0xec)) =
                 *(char *)(param_4 + *(int *)(this + 0xec)) + '\x01';
          }
          piVar8 = (int *)Vote::getVoteCount(this_00);
          if (cVar3 != '\0') {
            local_f3 = param_2;
            local_104 = 0;
            local_10c[0] = &PTR_getType_086c7d08;
            local_100 = (undefined1)param_4;
            local_fd = (undefined1)*(undefined4 *)(this_00 + 0x3c);
            local_ff = *(undefined1 *)*piVar8;
            local_fe = *(undefined1 *)(*piVar8 + 4);
            local_fc = (undefined1)param_3;
            if (bVar2) {
              local_f7 = 0;
              local_fb = *(undefined4 *)(this + 0x31c);
            }
            else {
              local_f7 = 3;
            }
            (**(code **)(*(int *)this + 0x210))(this,local_10c,1,this_00);
            local_10c[0] = &PTR___cxa_pure_virtual_086c85f0;
          }
          LOCK();
          piVar8 = (int *)(local_15c[0] + -4);
          iVar4 = *piVar8;
          *piVar8 = *piVar8 + -1;
          UNLOCK();
          if (iVar4 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(local_15c[0] + -0xc));
            return cVar3;
          }
          return cVar3;
        }
        fVar1 = *(float *)(iVar4 + 0x1a0 + (int)param_2 * 4);
        if ((fVar1 <= 0.0) ||
           (fVar1 = fVar1 + _DAT_0867461c, lVar9 = (longdouble)ref2::io::System::getExactTime(),
           (longdouble)fVar1 <= lVar9)) {
          bVar2 = true;
          if (param_2 == (bf *)0x0) {
            memset(*(void **)(this + 0xec),0,0x100);
          }
          else {
            *(undefined4 *)(this_00 + 0x38) = *(undefined4 *)(local_274 + 0x7c);
          }
          iVar7 = calcVotesNeeded(param_2,this_00,local_15c,local_15c);
          Vote::issueVote(this_00,*(float *)(this + 0x31c),param_4,0,1,iVar7);
          lVar9 = (longdouble)ref2::io::System::getExactTime();
          *(float *)(iVar4 + 0x1a0 + (int)param_2 * 4) = (float)lVar9;
          goto LAB_08150b09;
        }
        pcVar12 = "Vote Failed: Minimum %d seconds between issuing votes.";
        puVar13 = (undefined1 *)0xb4;
        this_00 = extraout_EDX;
      }
      goto LAB_08150948;
    }
    if (-1 < (int)param_4) {
      puVar6 = (undefined4 *)Setup::getMapList(setup);
      iVar7 = std::
              __distance<std::_List_iterator<dice::bf::CampaignEntry,dice::bf::CampaignEntry_const&,dice::bf::CampaignEntry_const*>>
                        (*(undefined4 *)*puVar6,(undefined4 *)*puVar6,sVar5 & 0xffff0000);
      if (param_4 <= iVar7 - 1U) goto LAB_08150a70;
    }
    pcVar12 = "Vote Failed: Map id outside Map Cycle";
    uVar14 = 0;
LAB_08150a33:
    paVar11 = local_14c;
    std::string::string((string *)local_16c,pcVar12,paVar11);
    sayClient(this,param_3,(string *)local_16c,0,0,pcVar12,paVar11,uVar14);
  }
  LOCK();
  piVar8 = (int *)(local_16c[0] + -4);
  iVar4 = *piVar8;
  *piVar8 = *piVar8 + -1;
  UNLOCK();
  if (iVar4 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_16c[0] + -0xc));
  }
  paVar11 = (allocator *)(local_15c[0] + -0xc);
  LOCK();
  piVar8 = (int *)(local_15c[0] + -4);
  iVar4 = *piVar8;
  *piVar8 = *piVar8 + -1;
  UNLOCK();
  if (0 < iVar4) {
    return '\0';
  }
LAB_081508ef:
  std::string::_Rep::_M_destroy(paVar11);
  return '\0';
}

