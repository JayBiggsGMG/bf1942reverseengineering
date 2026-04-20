// Original: setTeam
// Cleaned: setTeam
// Address: 0x08138870


/* dice::bf::GameServer::setTeam(dice::bf::BFPlayer*, int) */

void __thiscall dice::bf::GameServer::setTeam(GameServer *this,BFPlayer *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  EventLogger *this_00;
  int iVar3;
  int local_5c [4];
  allocator local_4c [16];
  int local_3c [4];
  undefined **local_2c [2];
  undefined4 local_24;
  undefined1 local_20;
  undefined1 local_1f;
  
  if ((param_1 != (BFPlayer *)0x0) && (this[0x2b8] == (GameServer)0x0)) {
    iVar2 = *(int *)(param_1 + 0x7c);
    if ((param_2 == 0) || (iVar3 = param_2, this[0x1d0] != (GameServer)0x0)) {
      iVar3 = (**(code **)(*ref2::world::playerManager + 0x60))
                        (ref2::world::playerManager,*(undefined4 *)(this + 700),
                         *(undefined4 *)(this + 0x2c0));
    }
    BFPlayer::setTeam(param_1,iVar3);
    local_24 = 0;
    local_2c[0] = &PTR_getType_086c7f48;
    local_20 = (**(code **)(*(int *)param_1 + 0x48))(param_1);
    local_1f = (undefined1)*(undefined4 *)(param_1 + 0x7c);
    (**(code **)(*(int *)this + 0x210))(this,local_2c,1);
    this_00 = *(EventLogger **)(setup + 0x410);
    if (this_00 != (EventLogger *)0x0) {
      std::string::string((string *)local_3c,"setTeam",local_4c);
      EventLogger::beginEvent(this_00,(string *)local_3c,(IPlayer *)param_1);
      LOCK();
      piVar1 = (int *)(local_3c[0] + -4);
      iVar3 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar3 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_3c[0] + -0xc));
      }
      std::string::string((string *)local_5c,"team",local_4c);
      EventLogger::addEventParam(this_00,(string *)local_5c,param_2);
      LOCK();
      piVar1 = (int *)(local_5c[0] + -4);
      iVar3 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar3 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_5c[0] + -0xc));
      }
      EventLogger::endEvent(this_00);
    }
    if ((param_1[0x79] != (BFPlayer)0x0) && (iVar2 != *(int *)(param_1 + 0x7c))) {
      killPlayer(this,param_1,false);
    }
  }
  return;
}

