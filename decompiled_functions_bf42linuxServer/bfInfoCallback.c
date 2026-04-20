// Original: bfInfoCallback
// Cleaned: bfInfoCallback
// Address: 0x08055B20


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::bfInfoCallback(void*, void*) */

void __thiscall dice::bf::bfInfoCallback(bf *this,void *param_1,void *param_2)

{
  float fVar1;
  char cVar2;
  int *piVar3;
  undefined4 *puVar4;
  string *psVar5;
  int iVar6;
  uint uVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  int iVar10;
  int iVar11;
  undefined4 uVar12;
  uint *puVar13;
  int *piVar14;
  ServerData *pSVar15;
  byte *pbVar16;
  byte *pbVar17;
  bool bVar18;
  bool bVar19;
  longdouble lVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  char *pcVar23;
  ulonglong uVar24;
  uint local_1f8;
  uint local_1f4;
  byte *local_1f0;
  undefined1 *local_1ec [4];
  int local_1dc [4];
  undefined1 *local_1cc [4];
  int local_1bc [4];
  int local_1ac [4];
  int local_19c [4];
  int local_18c [4];
  int local_17c [4];
  int local_16c [4];
  char local_15c [16];
  int local_14c;
  undefined1 *local_cc [4];
  undefined1 *local_bc [4];
  undefined1 *local_ac [4];
  undefined1 *local_9c [4];
  undefined1 *local_8c [4];
  int local_7c [4];
  byte *local_6c [4];
  byte *local_5c [4];
  byte *local_4c [4];
  int local_3c [4];
  int local_2c [7];
  
  iVar11 = *(int *)(this + 8);
  if (game == (int *)0x0) {
    return;
  }
  piVar3 = (int *)(**(code **)(*game + 8))(game,IID_IGameServer);
  if (piVar3 == (int *)0x0) {
    return;
  }
  uVar22 = CONCAT44(piVar3,(string *)(setup + 0x270));
  piVar14 = piVar3;
  std::string::string((string *)local_2c,(string *)(setup + 0x270));
  (**(code **)(*piVar3 + 0x2c4))(piVar3,uVar22,piVar14);
  ref2::formatString((ref2 *)local_3c,"%d");
  puVar4 = (undefined4 *)
           (**(code **)(*ref2::world::playerManager + 0x2c))(ref2::world::playerManager);
  uVar7 = 0;
  local_4c[0] = (byte *)std::__default_alloc_template<true,0>::allocate(0xc);
  *(byte **)local_4c[0] = local_4c[0];
  *(byte **)(local_4c[0] + 4) = local_4c[0];
  local_6c[0] = *(byte **)local_4c[0];
  local_5c[0] = local_6c[0];
  std::list<dice::ref2::world::IPlayer*,std::allocator<dice::ref2::world::IPlayer*>>::
  _M_insert_dispatch<std::_List_iterator<dice::ref2::world::IPlayer*,dice::ref2::world::IPlayer*const&,dice::ref2::world::IPlayer*const*>>
            (local_4c,local_6c,*(undefined4 *)*puVar4,(undefined4 *)*puVar4,uVar7 & 0xffffff00);
  local_1f0 = *(byte **)local_4c[0];
  if (local_1f0 != local_4c[0]) {
    do {
      local_6c[0] = local_4c[0];
      piVar14 = (int *)getBFPlayer(*(IPlayer **)(local_1f0 + 8));
      (**(code **)(*piVar14 + 0x5c))(piVar14);
      local_1f0 = *(byte **)local_1f0;
    } while (local_1f0 != local_4c[0]);
  }
  local_6c[0] = local_4c[0];
  ref2::formatString((ref2 *)local_6c,"%d");
  ref2::formatString((ref2 *)local_5c,"%d");
  psVar5 = (string *)Setup::getCurrentLevel(setup);
  std::string::string((string *)local_7c,psVar5);
  while( true ) {
    strlen("_");
    iVar6 = std::string::find((char *)local_7c,0x866595f,0);
    if (iVar6 == -1) break;
    strlen("_");
    uVar7 = std::string::find_first_of((char *)local_7c,0x866595f,0);
    strlen(" ");
    std::string::replace((uint)local_7c,uVar7,(char *)0x1,0x86a691a);
  }
  LOCK();
  UNLOCK();
  local_8c[0] = &DAT_0871273c;
  LOCK();
  DAT_08712738 = DAT_08712738 + 2;
  UNLOCK();
  local_9c[0] = &DAT_0871273c;
  puVar8 = (undefined1 *)
           (**(code **)(*ref2::world::scoreManager + 0x10))
                     (ref2::world::scoreManager,2,(string *)local_7c,(string *)local_7c);
  (**(code **)(*ref2::world::scoreManager + 0x10))(ref2::world::scoreManager,1);
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  local_ac[0] = &DAT_0871273c;
  puVar9 = (undefined1 *)(**(code **)(*game + 0x84))(game);
  switch(puVar9) {
  default:
    std::string::string((string *)local_cc,"",(allocator *)local_bc);
    uVar22 = CONCAT44((allocator *)local_1dc,&DAT_08663f96);
    std::string::string((string *)local_1cc,"",(allocator *)local_1dc);
    ref2::Debug::Debug((Debug *)local_1bc,4,local_1cc,0,local_cc,uVar22,puVar9);
    uVar24 = ZEXT48("The game type is not defined and is not defult(=GPM_CQ).");
    std::operator<<((ostream *)local_1ac,"The game type is not defined and is not defult(=GPM_CQ).")
    ;
    ref2::Debug::~Debug((Debug *)local_1bc);
    LOCK();
    piVar14 = (int *)(local_1cc[0] + -4);
    iVar6 = *piVar14;
    *piVar14 = *piVar14 + -1;
    UNLOCK();
    if (iVar6 < 1) {
      uVar24 = CONCAT44(local_1cc[0],local_1ec);
      puVar9 = local_1cc[0];
      std::string::_Rep::_M_destroy((allocator *)(local_1cc[0] + -0xc));
    }
    LOCK();
    piVar14 = (int *)(local_cc[0] + -4);
    iVar6 = *piVar14;
    *piVar14 = *piVar14 + -1;
    UNLOCK();
    if (iVar6 < 1) {
      uVar24 = CONCAT44(puVar8,local_1ec);
      goto LAB_08056a43;
    }
    goto LAB_08055de9;
  case (undefined1 *)0x1:
    strlen("ctf");
    std::string::assign((char *)local_ac,0x866425f);
    ref2::formatString((ref2 *)local_bc,"%d");
    std::string::assign((string *)local_8c);
    LOCK();
    piVar14 = (int *)(local_bc[0] + -4);
    iVar6 = *piVar14;
    *piVar14 = *piVar14 + -1;
    UNLOCK();
    puVar9 = local_bc[0];
    if (iVar6 < 1) {
      puVar9 = (undefined1 *)std::string::_Rep::_M_destroy((allocator *)(local_bc[0] + -0xc));
    }
    goto LAB_08055dae;
  case (undefined1 *)0x2:
    strlen("conquest");
    pcVar23 = "conquest";
    break;
  case (undefined1 *)0x3:
    strlen("tdm");
    std::string::assign((char *)local_ac,0x86642e5);
    ref2::formatString((ref2 *)local_cc,"%d");
    std::string::assign((string *)local_8c);
    LOCK();
    piVar14 = (int *)(local_cc[0] + -4);
    iVar6 = *piVar14;
    *piVar14 = *piVar14 + -1;
    UNLOCK();
    puVar9 = local_cc[0];
    if (iVar6 < 1) {
      puVar9 = (undefined1 *)std::string::_Rep::_M_destroy((allocator *)(local_cc[0] + -0xc));
    }
    goto LAB_08055dae;
  case (undefined1 *)0x4:
    strlen("coop");
    pcVar23 = "coop";
    break;
  case (undefined1 *)0x5:
    strlen("objectivemode");
    pcVar23 = "objectivemode";
  }
  std::string::assign((char *)local_ac,(uint)pcVar23);
  ref2::formatString((ref2 *)local_cc,"%d");
  std::string::assign((string *)local_8c);
  LOCK();
  piVar14 = (int *)(local_cc[0] + -4);
  iVar6 = *piVar14;
  *piVar14 = *piVar14 + -1;
  UNLOCK();
  puVar9 = local_cc[0];
  if (iVar6 < 1) {
    puVar9 = (undefined1 *)std::string::_Rep::_M_destroy((allocator *)(local_cc[0] + -0xc));
  }
LAB_08055dae:
  ref2::formatString((ref2 *)local_cc,"%d");
  uVar24 = ZEXT48(local_cc);
  std::string::assign((string *)local_9c);
  LOCK();
  piVar14 = (int *)(local_cc[0] + -4);
  puVar8 = (undefined1 *)*piVar14;
  *piVar14 = *piVar14 + -1;
  UNLOCK();
  if ((int)puVar8 < 1) {
    uVar24 = CONCAT44(puVar8,local_bc);
LAB_08056a43:
    std::string::_Rep::_M_destroy((allocator *)(local_cc[0] + -0xc));
    puVar9 = puVar8;
  }
LAB_08055de9:
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  local_1ec[0] = &DAT_0871273c;
  iVar6 = (**(code **)(*game + 0x74))(game,uVar24,puVar9);
  if (iVar6 == 2) {
    strlen("end");
    pcVar23 = "end";
  }
  else if (iVar6 < 3) {
    if (iVar6 == 1) {
      local_1f4 = *(uint *)(local_6c[0] + -0xc);
      local_1f8 = *(uint *)(local_5c[0] + -0xc);
      puVar13 = &local_1f8;
      if (local_1f4 <= local_1f8) {
        puVar13 = &local_1f4;
      }
      uVar7 = *puVar13;
      bVar18 = false;
      bVar19 = true;
      pbVar16 = local_6c[0];
      pbVar17 = local_5c[0];
      do {
        if (uVar7 == 0) break;
        uVar7 = uVar7 - 1;
        bVar18 = *pbVar16 < *pbVar17;
        bVar19 = *pbVar16 == *pbVar17;
        pbVar16 = pbVar16 + 1;
        pbVar17 = pbVar17 + 1;
      } while (bVar19);
      iVar6 = (int)(char)((!bVar18 && !bVar19) - bVar18);
      if (iVar6 == 0) {
        iVar6 = local_1f4 - local_1f8;
      }
      if (iVar6 == 0) {
        strlen("closedplaying");
        pcVar23 = "closedplaying";
      }
      else {
        strlen("openplaying");
        pcVar23 = "openplaying";
      }
    }
    else {
LAB_08055e2a:
      strlen("(unknown)");
      pcVar23 = "(unknown)";
    }
  }
  else if (iVar6 == 3) {
    strlen("pre");
    pcVar23 = "pre";
  }
  else {
    if (iVar6 != 4) goto LAB_08055e2a;
    strlen("pause");
    pcVar23 = "pause";
  }
  std::string::assign((char *)local_1ec,(uint)pcVar23);
  (**(code **)(*piVar3 + 0x284))(local_1cc,piVar3);
  ref2::formatString((ref2 *)local_1dc,"%d",*(int *)(local_1cc[0] + -0xc) == 0 ^ 1);
  LOCK();
  piVar3 = (int *)(local_1cc[0] + -4);
  iVar6 = *piVar3;
  *piVar3 = *piVar3 + -1;
  UNLOCK();
  if (iVar6 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_1cc[0] + -0xc));
  }
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  local_1cc[0] = &DAT_0871273c;
  if (setup[0x274] == (Setup)0x0) {
    strlen("0");
    pcVar23 = "0";
  }
  else if (setup[0xa6] == (Setup)0x0) {
    strlen("1");
    pcVar23 = "1";
  }
  else {
    strlen("2");
    pcVar23 = "2";
  }
  std::string::assign((char *)local_1cc,(uint)pcVar23);
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  local_cc[0] = &DAT_0871273c;
  lVar20 = (longdouble)Setup::getDedicatedAverageFPS();
  fVar1 = (float)lVar20;
  if (fVar1 < _DAT_086644b0) {
    strlen("1");
    pcVar23 = "1";
  }
  else if ((fVar1 <= _DAT_086644b0) || (_DAT_086644b4 <= fVar1)) {
    if ((fVar1 <= _DAT_086644b4) || (_DAT_086644b8 <= fVar1)) {
      if (fVar1 <= _DAT_086644b8) goto LAB_08055fb2;
      strlen("4");
      pcVar23 = "4";
    }
    else {
      strlen("3");
      pcVar23 = "3";
    }
  }
  else {
    strlen("2");
    pcVar23 = "2";
  }
  std::string::assign((char *)local_cc,(uint)pcVar23);
LAB_08055fb2:
  Game::getVersionNumber((Game *)local_bc);
  psVar5 = (string *)(setup + 0x380);
  std::string::string((string *)local_1bc,psVar5);
  Setup::getMapId((Setup *)local_1ac);
  ref2::formatString((ref2 *)local_19c,"%d",(double)fVar1);
  uVar21 = (**(code **)(*game + 0x118))(game);
  uVar22 = CONCAT44((int)((ulonglong)uVar21 >> 0x20),0xffffffff);
  if ((int)uVar21 != 0) {
    uVar22 = (**(code **)(*game + 0x118))(game);
  }
  iVar6 = -1;
  ref2::formatString((ref2 *)local_18c,"%d",(int)uVar22,(int)((ulonglong)uVar22 >> 0x20));
  iVar10 = (**(code **)(*game + 0x118))(game);
  if (iVar10 != 0) {
    uVar7 = (**(code **)(*game + 0x118))(game);
    iVar6 = (int)ROUND((double)uVar7 - _mWorldTime);
  }
  ref2::formatString((ref2 *)local_17c,"%d",iVar6,psVar5);
  ref2::formatString((ref2 *)local_16c,"%d",*(undefined4 *)(setup + 0x2c4));
  *(byte *)(local_2c[0] + *(int *)(local_2c[0] + -0xc)) = std::string::_Rep::_S_terminal;
  pSVar15 = (ServerData *)(iVar11 + 0x1c);
  matchmaking::ServerData::addData(pSVar15,1,"hostname",local_2c[0]);
  *(byte *)(local_3c[0] + *(int *)(local_3c[0] + -0xc)) = std::string::_Rep::_S_terminal;
  matchmaking::ServerData::addData(pSVar15,1,"hostport",local_3c[0]);
  *(byte *)(local_7c[0] + *(int *)(local_7c[0] + -0xc)) = std::string::_Rep::_S_terminal;
  matchmaking::ServerData::addData(pSVar15,1,"mapname",local_7c[0]);
  local_ac[0][*(int *)(local_ac[0] + -0xc)] = std::string::_Rep::_S_terminal;
  matchmaking::ServerData::addData(pSVar15,1,"gametype",local_ac[0]);
  local_6c[0][*(int *)(local_6c[0] + -0xc)] = std::string::_Rep::_S_terminal;
  matchmaking::ServerData::addData(pSVar15,1,"numplayers",local_6c[0]);
  local_5c[0][*(int *)(local_5c[0] + -0xc)] = std::string::_Rep::_S_terminal;
  matchmaking::ServerData::addData(pSVar15,1,"maxplayers",local_5c[0]);
  local_1ec[0][*(int *)(local_1ec[0] + -0xc)] = std::string::_Rep::_S_terminal;
  matchmaking::ServerData::addData(pSVar15,1,"gamemode",local_1ec[0]);
  *(byte *)(local_1dc[0] + *(int *)(local_1dc[0] + -0xc)) = std::string::_Rep::_S_terminal;
  matchmaking::ServerData::addData(pSVar15,1,"password",local_1dc[0]);
  local_1cc[0][*(int *)(local_1cc[0] + -0xc)] = std::string::_Rep::_S_terminal;
  matchmaking::ServerData::addData(pSVar15,1,"dedicated",local_1cc[0]);
  local_cc[0][*(int *)(local_cc[0] + -0xc)] = std::string::_Rep::_S_terminal;
  matchmaking::ServerData::addData(pSVar15,1,"status",local_cc[0]);
  local_bc[0][*(int *)(local_bc[0] + -0xc)] = std::string::_Rep::_S_terminal;
  matchmaking::ServerData::addData(pSVar15,1,"version",local_bc[0]);
  *(byte *)(local_1bc[0] + *(int *)(local_1bc[0] + -0xc)) = std::string::_Rep::_S_terminal;
  matchmaking::ServerData::addData(pSVar15,1,"gameId",local_1bc[0]);
  *(byte *)(local_1ac[0] + *(int *)(local_1ac[0] + -0xc)) = std::string::_Rep::_S_terminal;
  matchmaking::ServerData::addData(pSVar15,1,"mapId",local_1ac[0]);
  *(byte *)(local_19c[0] + *(int *)(local_19c[0] + -0xc)) = std::string::_Rep::_S_terminal;
  matchmaking::ServerData::addData(pSVar15,1,"averageFPS",local_19c[0]);
  local_8c[0][*(int *)(local_8c[0] + -0xc)] = std::string::_Rep::_S_terminal;
  matchmaking::ServerData::addData(pSVar15,1,"tickets1",local_8c[0]);
  local_9c[0][*(int *)(local_9c[0] + -0xc)] = std::string::_Rep::_S_terminal;
  matchmaking::ServerData::addData(pSVar15,1,"tickets2",local_9c[0]);
  *(byte *)(local_18c[0] + *(int *)(local_18c[0] + -0xc)) = std::string::_Rep::_S_terminal;
  matchmaking::ServerData::addData(pSVar15,1,"roundTime",local_18c[0]);
  *(byte *)(local_17c[0] + *(int *)(local_17c[0] + -0xc)) = std::string::_Rep::_S_terminal;
  matchmaking::ServerData::addData(pSVar15,1,"roundTimeRemain",local_17c[0]);
  *(byte *)(local_16c[0] + *(int *)(local_16c[0] + -0xc)) = std::string::_Rep::_S_terminal;
  matchmaking::ServerData::addData(pSVar15,1,"reservedslots",local_16c[0]);
  iVar11 = Setup::getActiveMods(setup);
  if (1 < *(uint *)(iVar11 + 4)) {
    matchmaking::ServerData::addData(pSVar15,1,"active_mods",&DAT_086642b6);
  }
  uVar12 = Setup::getServerContentCheck(setup);
  sprintf(local_15c,"%d",uVar12);
  matchmaking::ServerData::addData(pSVar15,1,"content_check",local_15c);
  sprintf(local_15c,"%d",(uint)(setup[0x33e] != (Setup)0x0));
  cVar2 = Setup::getPunkBusterServerEnabled(setup);
  sprintf(local_15c,"%d",(uint)(cVar2 != '\0'));
  matchmaking::ServerData::addData(pSVar15,1,"sv_punkbuster",local_15c);
  Setup::getServerUnpureMods();
  *(byte *)(local_14c + *(int *)(local_14c + -0xc)) = std::string::_Rep::_S_terminal;
  matchmaking::ServerData::addData(pSVar15,1,"unpure_mods",local_14c);
  LOCK();
  piVar3 = (int *)(local_14c + -4);
  iVar11 = *piVar3;
  *piVar3 = *piVar3 + -1;
  UNLOCK();
  if (iVar11 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_14c + -0xc));
  }
  LOCK();
  piVar3 = (int *)(local_16c[0] + -4);
  iVar11 = *piVar3;
  *piVar3 = *piVar3 + -1;
  UNLOCK();
  if (iVar11 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_16c[0] + -0xc));
  }
  LOCK();
  piVar3 = (int *)(local_17c[0] + -4);
  iVar11 = *piVar3;
  *piVar3 = *piVar3 + -1;
  UNLOCK();
  if (iVar11 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_17c[0] + -0xc));
  }
  LOCK();
  piVar3 = (int *)(local_18c[0] + -4);
  iVar11 = *piVar3;
  *piVar3 = *piVar3 + -1;
  UNLOCK();
  if (iVar11 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_18c[0] + -0xc));
  }
  LOCK();
  piVar3 = (int *)(local_19c[0] + -4);
  iVar11 = *piVar3;
  *piVar3 = *piVar3 + -1;
  UNLOCK();
  if (iVar11 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_19c[0] + -0xc));
  }
  LOCK();
  piVar3 = (int *)(local_1ac[0] + -4);
  iVar11 = *piVar3;
  *piVar3 = *piVar3 + -1;
  UNLOCK();
  if (iVar11 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_1ac[0] + -0xc));
  }
  LOCK();
  piVar3 = (int *)(local_1bc[0] + -4);
  iVar11 = *piVar3;
  *piVar3 = *piVar3 + -1;
  UNLOCK();
  if (iVar11 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_1bc[0] + -0xc));
  }
  LOCK();
  piVar3 = (int *)(local_bc[0] + -4);
  iVar11 = *piVar3;
  *piVar3 = *piVar3 + -1;
  UNLOCK();
  if (iVar11 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_bc[0] + -0xc));
  }
  LOCK();
  piVar3 = (int *)(local_cc[0] + -4);
  iVar11 = *piVar3;
  *piVar3 = *piVar3 + -1;
  UNLOCK();
  if (iVar11 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_cc[0] + -0xc));
  }
  LOCK();
  piVar3 = (int *)(local_1cc[0] + -4);
  iVar11 = *piVar3;
  *piVar3 = *piVar3 + -1;
  UNLOCK();
  if (iVar11 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_1cc[0] + -0xc));
  }
  LOCK();
  piVar3 = (int *)(local_1dc[0] + -4);
  iVar11 = *piVar3;
  *piVar3 = *piVar3 + -1;
  UNLOCK();
  if (iVar11 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_1dc[0] + -0xc));
  }
  LOCK();
  piVar3 = (int *)(local_1ec[0] + -4);
  iVar11 = *piVar3;
  *piVar3 = *piVar3 + -1;
  UNLOCK();
  if (iVar11 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_1ec[0] + -0xc));
  }
  LOCK();
  piVar3 = (int *)(local_ac[0] + -4);
  iVar11 = *piVar3;
  *piVar3 = *piVar3 + -1;
  UNLOCK();
  if (iVar11 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_ac[0] + -0xc));
  }
  LOCK();
  piVar3 = (int *)(local_9c[0] + -4);
  iVar11 = *piVar3;
  *piVar3 = *piVar3 + -1;
  UNLOCK();
  if (iVar11 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_9c[0] + -0xc));
  }
  LOCK();
  piVar3 = (int *)(local_8c[0] + -4);
  iVar11 = *piVar3;
  *piVar3 = *piVar3 + -1;
  UNLOCK();
  if (iVar11 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_8c[0] + -0xc));
  }
  LOCK();
  piVar3 = (int *)(local_7c[0] + -4);
  iVar11 = *piVar3;
  *piVar3 = *piVar3 + -1;
  UNLOCK();
  if (iVar11 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_7c[0] + -0xc));
  }
  LOCK();
  pbVar16 = local_5c[0] + -4;
  iVar11 = *(int *)pbVar16;
  *(int *)pbVar16 = *(int *)pbVar16 + -1;
  UNLOCK();
  if (iVar11 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_5c[0] + -0xc));
  }
  LOCK();
  pbVar16 = local_6c[0] + -4;
  iVar11 = *(int *)pbVar16;
  *(int *)pbVar16 = *(int *)pbVar16 + -1;
  UNLOCK();
  if (iVar11 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_6c[0] + -0xc));
  }
  std::_List_base<dice::ref2::world::IPlayer*,std::allocator<dice::ref2::world::IPlayer*>>::clear
            ((_List_base<dice::ref2::world::IPlayer*,std::allocator<dice::ref2::world::IPlayer*>> *)
             local_4c);
  std::__default_alloc_template<true,0>::deallocate(local_4c[0],0xc);
  LOCK();
  piVar3 = (int *)(local_3c[0] + -4);
  iVar11 = *piVar3;
  *piVar3 = *piVar3 + -1;
  UNLOCK();
  if (iVar11 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_3c[0] + -0xc));
  }
  LOCK();
  piVar3 = (int *)(local_2c[0] + -4);
  iVar11 = *piVar3;
  *piVar3 = *piVar3 + -1;
  UNLOCK();
  if (iVar11 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
  }
  return;
}

