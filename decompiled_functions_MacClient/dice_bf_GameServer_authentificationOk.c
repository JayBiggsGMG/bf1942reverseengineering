/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameServer::authentificationOk
 * Entry: 003ec548
 * Naming: semantic
 */


/* dice::bf::GameServer::authentificationOk(int, int) */

void __thiscall dice::bf::GameServer::authentificationOk(GameServer *this,int param_1,int param_2)

{
  undefined4 uVar1;
  longlong lVar2;
  int iVar3;
  char cVar5;
  int iVar4;
  longlong lVar6;
  string asStack_d0 [12];
  string asStack_c4 [12];
  string asStack_b8 [12];
  undefined **local_ac [2];
  undefined4 local_a4;
  GameServer local_a0;
  GameServer local_9f;
  undefined4 local_9e;
  float local_9a;
  undefined4 local_96;
  undefined4 local_92;
  undefined1 local_8e;
  undefined *local_8c [21];
  longlong local_38;
  undefined8 local_30;
  
  lVar2 = (longlong)(int)this;
  iVar3 = getClient((int)this);
  if (iVar3 != 0) {
    *(int *)(iVar3 + 0x15c) = *(int *)(iVar3 + 0x15c) + 1;
    cVar5 = XpackUtils::checkXpackMapModIdForProdAuth();
    if ((cVar5 == '\0') || (1 < *(int *)(iVar3 + 0x15c))) {
      ref2::formatString((char *)asStack_d0,"_ClientID_%d",param_2);
      std::operator+(asStack_c4,lVar2 + 0x314,asStack_d0);
      uVar1 = *(undefined4 *)(iVar3 + 0x20);
      (**(code **)(*(int *)this + 0x84))(lVar2);
      local_38 = (longlong)(int)*(float *)(this + 0x88);
      local_30 = (double)(longlong)(int)*(float *)(this + 0x8c);
      __ZN4dice2bf16GameEventManager13sendLevelPathERKSsS4_SshhthtthNS0_12GamePlayModeEj
                (uVar1,lVar2 + 0x1e0,lVar2 + 0x1ec,asStack_c4,this[0x74],
                 (int)*(float *)(this + 0x88) & 0xff,(int)*(float *)(this + 0x8c) & 0xffff,
                 this[0x350]);
      std::string::~string(asStack_c4);
      std::string::~string(asStack_d0);
      sendMapList((int)this);
      sendDatabase(this,param_2);
      for (lVar6 = 0; (int)lVar6 < *(int *)(setup + 0x46c); lVar6 = lVar6 + 1) {
        Setup::getServerWelcomeMessage((int)asStack_b8);
        WelcomeMsgEvent::WelcomeMsgEvent((WelcomeMsgEvent *)local_8c,lVar6,asStack_b8);
        GameEventManager::addEvent(*(GameEventManager **)(iVar3 + 0x20),(StreamableEvent *)local_8c)
        ;
        local_8c[0] = &DAT_0092abdc;
        std::string::~string(asStack_b8);
      }
      local_a4 = 0;
      local_ac[0] = &PTR_getType_0092a618;
      local_a0 = this[0x4a8];
      local_9f = this[0x4a9];
      local_9e = *(undefined4 *)(this + 0x2f8);
      local_96 = (**(code **)(*(int *)this + 0x118))(lVar2);
      local_92 = FUN_007a4420(ref2::WorldPref::mWorldTime);
      local_8e = *(undefined1 *)(setup + 0x482);
      iVar4 = (**(code **)(*(int *)this + 0x84))(lVar2);
      if ((iVar4 == 2) || (iVar4 = (**(code **)(*(int *)this + 0x84))(lVar2), iVar4 == 4)) {
        local_9a = *(float *)(this + 0x224);
      }
      else {
        iVar4 = (**(code **)(*(int *)this + 0x84))(lVar2);
        if (iVar4 == 5) {
          local_9a = *(float *)(this + 0x228);
        }
        else {
          local_30 = (double)CONCAT44(0x43300000,*(undefined4 *)(this + 0x1f8));
          local_9a = (float)(local_30 - 4503599627370496.0);
        }
      }
      GameEventManager::addEvent(*(GameEventManager **)(iVar3 + 0x20),(StreamableEvent *)local_ac);
    }
  }
  return;
}


