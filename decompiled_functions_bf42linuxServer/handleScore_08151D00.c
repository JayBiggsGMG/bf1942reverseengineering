// Original: handleScore
// Cleaned: handleScore
// Address: 0x08151D00


/* dice::bf::GameServer::handleScore(dice::bf::BFPlayer*, dice::ref2::world::ScoreMsg,
   dice::bf::BFPlayer*, int, int) */

void __thiscall
dice::bf::GameServer::handleScore
          (GameServer *this,IPlayer *param_1,int param_3,EventLogger *param_4,undefined4 param_5,
          undefined4 param_6)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  IPlayer *pIVar4;
  EventLogger *pEVar5;
  size_t __n;
  int *piVar6;
  string *psVar7;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  EventLogger *this_00;
  undefined4 uVar8;
  char *pcVar9;
  IPlayer *pIVar10;
  allocator *paVar11;
  IPlayer *pIVar12;
  int *piVar13;
  undefined **local_9c [2];
  undefined4 local_94;
  int local_90;
  undefined1 local_8c;
  undefined1 local_8b;
  undefined4 local_8a;
  undefined4 local_86;
  allocator local_6c [16];
  int local_5c [4];
  char *local_4c [4];
  int local_3c [4];
  int local_2c [7];
  
  this_00 = *(EventLogger **)(setup + 0x410);
  if (this_00 != (EventLogger *)0x0) {
    iVar3 = (**(code **)(*(int *)this + 0x74))(this);
    pIVar4 = (IPlayer *)(iVar3 + -1);
    if (pIVar4 != (IPlayer *)0x0) goto LAB_08151d31;
    std::string::string((string *)local_2c,"scoreEvent",(allocator *)local_3c);
    psVar7 = (string *)local_2c;
    pIVar10 = param_1;
    EventLogger::beginEvent(this_00,psVar7,param_1);
    LOCK();
    piVar6 = (int *)(local_2c[0] + -4);
    pIVar12 = (IPlayer *)*piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    if ((int)pIVar12 < 1) {
      psVar7 = (string *)local_4c;
      pIVar4 = pIVar12;
      std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
      pIVar10 = pIVar12;
    }
    LOCK();
    DAT_08712738 = DAT_08712738 + 1;
    UNLOCK();
    local_4c[0] = &DAT_0871273c;
    switch(param_3) {
    case 0:
      __n = strlen("FlagCapture");
      if (std::string::_Rep::_S_max_size < __n) {
        std::__throw_length_error("basic_string::assign");
      }
      bVar1 = false;
      if (((0 < *(int *)(local_4c[0] + -4)) || ("FlagCapture" < local_4c[0])) ||
         (local_4c[0] + *(int *)(local_4c[0] + -0xc) < "FlagCapture")) {
        bVar1 = true;
      }
      if (bVar1) {
        std::string::_M_replace_safe<char_const*>
                  ((string *)local_4c,local_4c[0],local_4c[0] + *(int *)(local_4c[0] + -0xc),
                   "FlagCapture","FlagCapture" + __n,psVar7,pIVar10,pIVar4);
      }
      else {
        if ((uint)((int)"FlagCapture" + -(int)local_4c[0]) < __n) {
          if (-(int)local_4c[0] != -0x8674bf4) {
            memmove(local_4c[0],"FlagCapture",__n);
          }
        }
        else {
          memcpy(local_4c[0],"FlagCapture",__n);
        }
        cVar2 = std::string::_Rep::_S_terminal;
        *(size_t *)(local_4c[0] + -0xc) = __n;
        local_4c[0][__n] = cVar2;
      }
      goto LAB_08151fed;
    case 1:
      strlen("Attack");
      pcVar9 = "Attack";
      break;
    case 2:
      strlen("Defence");
      pcVar9 = "Defence";
      break;
    case 3:
      strlen("Kill");
      pcVar9 = "Kill";
      break;
    case 4:
      strlen("Death");
      pcVar9 = "Death";
      break;
    case 5:
      strlen("DeathNoMsg");
      pcVar9 = "DeathNoMsg";
      break;
    case 6:
      strlen("TK");
      pcVar9 = "TK";
      break;
    case 7:
      strlen("Spawned");
      pcVar9 = "Spawned";
      break;
    case 8:
      strlen("Objective");
      pcVar9 = "Objective";
      break;
    case 9:
      strlen("ObjectiveTK");
      pcVar9 = "ObjectiveTK";
      break;
    default:
      strlen("(unknown)");
      pcVar9 = "(unknown)";
    }
    std::string::assign((char *)local_4c,(uint)pcVar9);
LAB_08151fed:
    std::string::string((string *)local_3c,"score_type",(allocator *)local_2c);
    EventLogger::addEventParam(this_00,(string *)local_3c,(string *)local_4c);
    LOCK();
    piVar6 = (int *)(local_3c[0] + -4);
    iVar3 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_3c[0] + -0xc));
    }
    if (param_4 != (EventLogger *)0x0) {
      paVar11 = (allocator *)local_3c;
      pcVar9 = "victim_id";
      pEVar5 = param_4;
      std::string::string((string *)local_5c,"victim_id",paVar11);
      iVar3 = (**(code **)(*(int *)param_4 + 0x48))(param_4,pcVar9,paVar11,pEVar5);
      EventLogger::addEventParam(this_00,(string *)local_5c,iVar3);
      LOCK();
      piVar6 = (int *)(local_5c[0] + -4);
      iVar3 = *piVar6;
      *piVar6 = *piVar6 + -1;
      UNLOCK();
      if (iVar3 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_5c[0] + -0xc));
      }
    }
    piVar6 = (int *)(**(code **)(*ref2::world::objectTemplateManager + 0x50))
                              (ref2::world::objectTemplateManager,param_5,0xffffffff,0xffffffff);
    if (piVar6 == (int *)0x0) {
      std::string::string((string *)local_5c,"(none)",(allocator *)local_3c);
      std::string::string((string *)local_2c,"weapon",local_6c);
      EventLogger::addEventParam(this_00,(string *)local_2c,(string *)local_5c);
      LOCK();
      piVar6 = (int *)(local_2c[0] + -4);
      iVar3 = *piVar6;
      *piVar6 = *piVar6 + -1;
      UNLOCK();
      if (iVar3 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
      }
      LOCK();
      piVar6 = (int *)(local_5c[0] + -4);
      iVar3 = *piVar6;
      *piVar6 = *piVar6 + -1;
      UNLOCK();
    }
    else {
      paVar11 = (allocator *)local_3c;
      pcVar9 = "weapon";
      piVar13 = piVar6;
      std::string::string((string *)local_5c,"weapon",paVar11);
      psVar7 = (string *)(**(code **)(*piVar6 + 0x14))(piVar6,pcVar9,paVar11,piVar13);
      EventLogger::addEventParam(this_00,(string *)local_5c,psVar7);
      LOCK();
      piVar6 = (int *)(local_5c[0] + -4);
      iVar3 = *piVar6;
      *piVar6 = *piVar6 + -1;
      UNLOCK();
    }
    if (iVar3 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_5c[0] + -0xc));
    }
    EventLogger::endEvent(this_00);
    LOCK();
    piVar6 = (int *)(local_4c[0] + -4);
    iVar3 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_4c[0] + -0xc));
    }
  }
LAB_08151d31:
  local_90 = param_3;
  local_94 = 0;
  local_9c[0] = &PTR_getType_086c7f88;
  local_8c = (**(code **)(*(int *)param_1 + 0x48))(param_1);
  (**(code **)(*ref2::world::scoreManager + 0xc))(ref2::world::scoreManager,param_1,param_3);
  if (param_1 == (IPlayer *)param_4) {
    return;
  }
  if ((param_3 == 3) || (param_3 == 6)) {
    if (param_4 != (EventLogger *)0x0) {
      local_8b = (**(code **)(*(int *)param_4 + 0x48))(param_4);
    }
    local_8a = param_5;
    local_86 = param_6;
    this_00 = param_4;
  }
  else {
    param_5 = extraout_ECX;
    if ((param_3 == 2) && (param_4 != (EventLogger *)0x0)) {
      local_8b = (**(code **)(*(int *)param_4 + 0x48))(param_4);
      param_5 = extraout_ECX_00;
    }
  }
  (**(code **)(*(int *)this + 0x210))(this,local_9c,1,param_5);
  if ((*(int *)(this + 0x10) == 1) && (*(int *)(this + 0x1c8) != 0)) {
    pEVar5 = (EventLogger *)
             (**(code **)(*ref2::world::scoreManager + 0x10))(ref2::world::scoreManager,1,1,1);
    if (*(uint *)(this + 0x1c8) <= *(uint *)(pEVar5 + 8)) {
LAB_08151dff:
      iVar3 = *ref2::world::scoreManager;
      uVar8 = 1;
      this_00 = pEVar5;
      goto LAB_08151e0a;
    }
    iVar3 = (**(code **)(*ref2::world::scoreManager + 0x10))
                      (ref2::world::scoreManager,2,pEVar5,pEVar5);
    if (*(uint *)(iVar3 + 8) < *(uint *)(this + 0x1c8)) {
      return;
    }
  }
  else {
    if (*(int *)(this + 0x10) != 3) {
      return;
    }
    iVar3 = *(int *)(this + 0x1c8);
    if (iVar3 == 0) {
      return;
    }
    pEVar5 = (EventLogger *)
             (**(code **)(*ref2::world::scoreManager + 0x10))
                       (ref2::world::scoreManager,1,iVar3,iVar3);
    if (*(int *)(this + 0x1c8) <= *(int *)(pEVar5 + 0x20)) goto LAB_08151dff;
    iVar3 = (**(code **)(*ref2::world::scoreManager + 0x10))
                      (ref2::world::scoreManager,2,pEVar5,pEVar5);
    if (*(int *)(iVar3 + 0x20) < *(int *)(this + 0x1c8)) {
      return;
    }
  }
  iVar3 = *ref2::world::scoreManager;
  uVar8 = 2;
LAB_08151e0a:
  (**(code **)(iVar3 + 0x54))(ref2::world::scoreManager,uVar8,this_00,this_00);
  (**(code **)(*ref2::world::scoreManager + 0x5c))(ref2::world::scoreManager,1);
  (**(code **)(*(int *)this + 0x78))(this,2);
  return;
}

