// Original: authentificationOk
// Cleaned: authentificationOk
// Address: 0x081409C0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::GameServer::authentificationOk(int, int) */

void __thiscall dice::bf::GameServer::authentificationOk(GameServer *this,int param_1,int param_2)

{
  int *piVar1;
  undefined4 ***pppuVar2;
  GameEventManager *pGVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 ****ppppuVar7;
  undefined4 ****extraout_EDX;
  undefined4 ****ppppuVar8;
  undefined4 ****extraout_EDX_00;
  int iVar9;
  string *psVar10;
  ref2 *this_00;
  undefined4 ****ppppuVar11;
  undefined4 local_1cc;
  StreamableEvent local_1bc [272];
  undefined **local_ac [2];
  undefined4 local_a4;
  GameServer local_a0;
  GameServer local_9f;
  undefined4 local_9e;
  float local_9a;
  undefined4 local_96;
  undefined4 local_92;
  undefined1 local_8e;
  undefined4 ***local_4c [4];
  int local_3c [4];
  int local_2c [7];
  
  iVar4 = getClient((int)this);
  if (iVar4 != 0) {
    *(int *)(iVar4 + 0x16c) = *(int *)(iVar4 + 0x16c) + 1;
    uVar5 = XpackUtils::checkXpackMapModIdForProdAuth();
    if (((char)uVar5 == '\0') || (1 < *(int *)(iVar4 + 0x16c))) {
      this_00 = (ref2 *)local_3c;
      ref2::formatString(this_00,"_ClientID_%d",param_2,uVar5);
      psVar10 = (string *)(this + 0x2e4);
      std::operator+((string *)local_2c,psVar10);
      uVar5 = *(undefined4 *)(this + 0xe0);
      pGVar3 = *(GameEventManager **)(iVar4 + 0x20);
      uVar6 = (**(code **)(*(int *)this + 0x84))(this);
      GameEventManager::sendLevelPath
                (pGVar3,this + 0x1c0,this + 0x1c4,local_2c,this[0x6c],
                 (short)ROUND(*(float *)(this + 0x80)) & 0xff,
                 (int)ROUND(*(float *)(this + 0x84)) & 0xffff,this[0x318],
                 *(undefined2 *)(this + 0xc4),*(undefined2 *)(this + 200),this[0xcc],uVar6,uVar5,
                 psVar10,this_00);
      LOCK();
      piVar1 = (int *)(local_2c[0] + -4);
      iVar9 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar9 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
      }
      LOCK();
      piVar1 = (int *)(local_3c[0] + -4);
      ppppuVar7 = (undefined4 ****)*piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if ((int)ppppuVar7 < 1) {
        ppppuVar7 = (undefined4 ****)
                    std::string::_Rep::_M_destroy((allocator *)(local_3c[0] + -0xc));
      }
      ppppuVar11 = ppppuVar7;
      sendMapList(this,param_2);
      iVar9 = 0;
      sendDatabase(this,param_2);
      ppppuVar8 = extraout_EDX;
      if (0 < *(int *)(setup + 0x318)) {
        do {
          Setup::getServerWelcomeMessage((int)local_4c);
          ppppuVar7 = local_4c;
          WelcomeMsgEvent::WelcomeMsgEvent((WelcomeMsgEvent *)local_ac,iVar9,ppppuVar7,ppppuVar8);
          param_2 = (int)local_ac;
          ppppuVar11 = ppppuVar8;
          GameEventManager::addEvent
                    (*(GameEventManager **)(iVar4 + 0x20),(StreamableEvent *)param_2);
          local_ac[0] = &PTR___cxa_pure_virtual_086c85f0;
          LOCK();
          ppppuVar8 = (undefined4 ****)(local_4c[0] + -1);
          pppuVar2 = *ppppuVar8;
          *ppppuVar8 = (undefined4 ***)((int)*ppppuVar8 + -1);
          UNLOCK();
          ppppuVar8 = (undefined4 ****)local_4c[0];
          if ((int)pppuVar2 < 1) {
            param_2 = (int)local_1bc;
            ppppuVar7 = (undefined4 ****)local_4c[0];
            ppppuVar11 = (undefined4 ****)local_4c[0];
            std::string::_Rep::_M_destroy((allocator *)(local_4c[0] + -3));
            ppppuVar8 = extraout_EDX_00;
          }
          iVar9 = iVar9 + 1;
        } while (iVar9 < *(int *)(setup + 0x318));
      }
      local_a4 = 0;
      local_ac[0] = &PTR_getType_086c7bc8;
      local_a0 = this[0x470];
      local_9f = this[0x471];
      local_9e = *(undefined4 *)(this + 0x2c8);
      local_96 = (**(code **)(*(int *)this + 0x118))(this,param_2,ppppuVar7,ppppuVar11);
      local_1cc = (undefined4)(longlong)ROUND(_mWorldTime);
      local_92 = local_1cc;
      local_8e = *(undefined1 *)(setup + 0x326);
      iVar9 = (**(code **)(*(int *)this + 0x84))(this);
      if ((iVar9 == 2) || (iVar9 = (**(code **)(*(int *)this + 0x84))(this), iVar9 == 4)) {
        local_9a = *(float *)(this + 500);
      }
      else {
        iVar9 = (**(code **)(*(int *)this + 0x84))(this);
        if (iVar9 == 5) {
          local_9a = *(float *)(this + 0x1f8);
        }
        else {
          local_9a = (float)*(uint *)(this + 0x1c8);
        }
      }
      GameEventManager::addEvent(*(GameEventManager **)(iVar4 + 0x20),(StreamableEvent *)local_ac);
    }
  }
  return;
}

