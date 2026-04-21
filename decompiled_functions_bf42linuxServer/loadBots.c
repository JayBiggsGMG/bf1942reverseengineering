// Original: loadBots
// Cleaned: loadBots
// Address: 0x08138F60


/* dice::bf::GameServer::loadBots(int) */

undefined4 __thiscall dice::bf::GameServer::loadBots(GameServer *this,int param_1)

{
  int *piVar1;
  string *psVar2;
  int iVar3;
  undefined4 uVar4;
  int local_13c [4];
  int local_12c [4];
  int local_11c [4];
  int local_10c [4];
  int local_fc [4];
  int local_ec [4];
  int local_dc [4];
  int local_cc [4];
  int local_bc [4];
  int local_ac [4];
  int local_9c [4];
  int local_8c [4];
  int local_7c [4];
  int local_6c [4];
  int local_5c [4];
  int local_4c [4];
  int local_3c [4];
  int local_2c [7];
  
  psVar2 = (string *)(this + 0x1c0);
  iVar3 = std::string::compare((char *)psVar2);
  if ((iVar3 == 0) || (this[100] == (GameServer)0x0)) {
    uVar4 = 0;
  }
  else {
    if (param_1 == 2) {
      std::string::string((string *)local_2c,"",(allocator *)local_3c);
      std::string::string((string *)local_4c,"",(allocator *)local_5c);
      std::string::string((string *)local_6c,"",(allocator *)local_7c);
      std::string::string((string *)local_8c,"",(allocator *)local_9c);
      std::string::string((string *)local_ac,"",(allocator *)local_bc);
      std::string::string((string *)local_cc,"",(allocator *)local_dc);
      std::string::string((string *)local_ec,"",(allocator *)local_fc);
      std::string::string((string *)local_10c,"",(allocator *)local_11c);
      std::string::string((string *)local_12c,psVar2);
      strlen("SinglePlayer/Bots.con");
      std::string::append((char *)local_12c,0x867422d);
      (**(code **)(*ref2::io::mainConsole + 0x24))
                (ref2::io::mainConsole,(string *)local_12c,(string *)local_10c,local_ec,local_cc,
                 local_ac,local_8c,local_6c,local_4c,local_2c,&ref2::io::Console::ignoredString_);
      LOCK();
      piVar1 = (int *)(local_12c[0] + -4);
      iVar3 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar3 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_12c[0] + -0xc));
      }
      LOCK();
      piVar1 = (int *)(local_10c[0] + -4);
      iVar3 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar3 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_10c[0] + -0xc));
      }
      LOCK();
      piVar1 = (int *)(local_ec[0] + -4);
      iVar3 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar3 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_ec[0] + -0xc));
      }
      LOCK();
      piVar1 = (int *)(local_cc[0] + -4);
      iVar3 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar3 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_cc[0] + -0xc));
      }
      LOCK();
      piVar1 = (int *)(local_ac[0] + -4);
      iVar3 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar3 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_ac[0] + -0xc));
      }
      LOCK();
      piVar1 = (int *)(local_8c[0] + -4);
      iVar3 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar3 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_8c[0] + -0xc));
      }
      LOCK();
      piVar1 = (int *)(local_6c[0] + -4);
      iVar3 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar3 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_6c[0] + -0xc));
      }
      LOCK();
      piVar1 = (int *)(local_4c[0] + -4);
      iVar3 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar3 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_4c[0] + -0xc));
      }
    }
    else {
      std::string::string((string *)local_13c,"",(allocator *)local_12c);
      std::string::string((string *)local_11c,"",(allocator *)local_10c);
      std::string::string((string *)local_fc,"",(allocator *)local_ec);
      std::string::string((string *)local_dc,"",(allocator *)local_cc);
      std::string::string((string *)local_bc,"",(allocator *)local_ac);
      std::string::string((string *)local_9c,"",(allocator *)local_8c);
      std::string::string((string *)local_7c,"",(allocator *)local_6c);
      std::string::string((string *)local_5c,"",(allocator *)local_4c);
      std::string::string((string *)local_3c,psVar2);
      strlen("SinglePlayer/Skirmish.con");
      std::string::append((char *)local_3c,0x8674213);
      (**(code **)(*ref2::io::mainConsole + 0x24))
                (ref2::io::mainConsole,(string *)local_3c,(string *)local_5c,local_7c,local_9c,
                 local_bc,local_dc,local_fc,local_11c,local_13c,&ref2::io::Console::ignoredString_);
      LOCK();
      piVar1 = (int *)(local_3c[0] + -4);
      iVar3 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar3 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_3c[0] + -0xc));
      }
      LOCK();
      piVar1 = (int *)(local_5c[0] + -4);
      iVar3 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar3 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_5c[0] + -0xc));
      }
      LOCK();
      piVar1 = (int *)(local_7c[0] + -4);
      iVar3 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar3 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_7c[0] + -0xc));
      }
      LOCK();
      piVar1 = (int *)(local_9c[0] + -4);
      iVar3 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar3 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_9c[0] + -0xc));
      }
      LOCK();
      piVar1 = (int *)(local_bc[0] + -4);
      iVar3 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar3 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_bc[0] + -0xc));
      }
      LOCK();
      piVar1 = (int *)(local_dc[0] + -4);
      iVar3 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar3 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_dc[0] + -0xc));
      }
      LOCK();
      piVar1 = (int *)(local_fc[0] + -4);
      iVar3 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar3 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_fc[0] + -0xc));
      }
      LOCK();
      piVar1 = (int *)(local_11c[0] + -4);
      iVar3 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      local_2c[0] = local_13c[0];
      if (iVar3 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_11c[0] + -0xc));
        local_2c[0] = local_13c[0];
      }
    }
    LOCK();
    piVar1 = (int *)(local_2c[0] + -4);
    iVar3 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
    }
    uVar4 = 1;
  }
  return uVar4;
}

