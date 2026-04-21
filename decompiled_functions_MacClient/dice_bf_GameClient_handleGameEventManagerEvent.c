/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameClient::handleGameEventManagerEvent
 * Entry: 0040a1cc
 * Naming: semantic
 */


/* WARNING: Removing unreachable block (ram,0x0040c390) */
/* dice::bf::GameClient::handleGameEventManagerEvent(dice::bf::GameEvent*) */

undefined8 __thiscall
dice::bf::GameClient::handleGameEventManagerEvent(GameClient *this,GameEvent *param_1)

{
  GameEvent GVar1;
  undefined1 *puVar2;
  BFSoldier *this_00;
  bool bVar3;
  int iVar8;
  int *piVar9;
  undefined8 uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  int *piVar10;
  undefined4 *puVar11;
  char cVar19;
  int *piVar12;
  longlong lVar7;
  IPlayer *pIVar13;
  BFPlayer *pBVar14;
  string *psVar15;
  uint uVar16;
  int iVar17;
  ostream *poVar18;
  GameClient *pGVar23;
  GameClient *pGVar24;
  GameEvent *pGVar20;
  GameEvent *pGVar21;
  double dVar22;
  uint local_b84;
  uint local_b80;
  uint local_b7c;
  undefined1 auStack_b78 [4];
  undefined1 *local_b74;
  undefined1 *local_b70;
  undefined1 auStack_b6c [4];
  undefined1 *local_b68;
  undefined1 *local_b64;
  GameEvent local_b60;
  BFPlayer *local_b5c;
  pair apStack_b58 [8];
  float local_b50;
  float local_b4c;
  float local_b48;
  float local_b44;
  float local_b40;
  float local_b3c;
  undefined **local_b38 [2];
  undefined4 local_b30;
  GameEvent local_b2c;
  wstring awStack_b28 [12];
  wstring awStack_b1c [12];
  wstring awStack_b10 [12];
  wstring awStack_b04 [12];
  wstring awStack_af8 [12];
  string asStack_aec [12];
  wstring awStack_ae0 [12];
  wstring awStack_ad4 [12];
  wstring awStack_ac8 [12];
  wstring awStack_abc [12];
  undefined **local_ab0 [2];
  undefined4 local_aa8;
  string asStack_aa4 [12];
  string asStack_a98 [12];
  string asStack_a8c [12];
  string asStack_a80 [12];
  string asStack_a74 [12];
  string asStack_a68 [12];
  undefined1 auStack_a5c [4];
  undefined1 auStack_a58 [4];
  undefined1 *local_a54;
  string asStack_a50 [12];
  string asStack_a44 [12];
  string asStack_a38 [12];
  string asStack_a2c [12];
  string asStack_a20 [12];
  string asStack_a14 [12];
  string asStack_a08 [12];
  string asStack_9fc [12];
  string asStack_9f0 [12];
  string asStack_9e4 [12];
  string asStack_9d8 [12];
  string asStack_9cc [12];
  string asStack_9c0 [12];
  string asStack_9b4 [12];
  string asStack_9a8 [12];
  wstring awStack_99c [12];
  string asStack_990 [12];
  string asStack_984 [12];
  wstring awStack_978 [12];
  string asStack_96c [12];
  wstring awStack_960 [12];
  string asStack_954 [12];
  string asStack_948 [12];
  wstring awStack_93c [12];
  string asStack_930 [12];
  string asStack_924 [12];
  wstring awStack_918 [12];
  string asStack_90c [12];
  string asStack_900 [12];
  wstring awStack_8f4 [12];
  string asStack_8e8 [12];
  string asStack_8dc [12];
  wstring awStack_8d0 [12];
  string asStack_8c4 [12];
  string asStack_8b8 [12];
  wstring awStack_8ac [12];
  string asStack_8a0 [12];
  wstring awStack_894 [12];
  string asStack_888 [12];
  string asStack_87c [12];
  wstring awStack_870 [12];
  wstring awStack_864 [12];
  string asStack_858 [12];
  wstring awStack_84c [12];
  string asStack_840 [12];
  wstring awStack_834 [12];
  wstring awStack_828 [12];
  string asStack_81c [12];
  wstring awStack_810 [12];
  wstring awStack_804 [12];
  string asStack_7f8 [12];
  wstring awStack_7ec [12];
  string asStack_7e0 [12];
  string asStack_7d4 [12];
  wstring awStack_7c8 [12];
  wstring awStack_7bc [12];
  string asStack_7b0 [12];
  string asStack_7a4 [12];
  string asStack_798 [12];
  string asStack_78c [12];
  string asStack_780 [12];
  wstring awStack_774 [12];
  undefined *local_768 [4];
  string asStack_758 [12];
  string asStack_74c [12];
  string asStack_740 [12];
  string asStack_734 [12];
  string asStack_728 [12];
  string asStack_71c [12];
  string asStack_710 [12];
  ref2 arStack_704 [12];
  string asStack_6f8 [12];
  string asStack_6ec [12];
  string asStack_6e0 [12];
  string asStack_6d4 [12];
  string asStack_6c8 [12];
  string asStack_6bc [12];
  string asStack_6b0 [12];
  string asStack_6a4 [12];
  string asStack_698 [12];
  string asStack_68c [12];
  string asStack_680 [12];
  string asStack_674 [12];
  string asStack_668 [16];
  char acStack_658 [40];
  undefined **local_630 [2];
  undefined4 local_628;
  undefined1 auStack_624 [73];
  undefined4 local_5db;
  uint local_5d7;
  uint local_5d3;
  undefined4 local_5cf;
  undefined1 local_5cb;
  undefined **local_5a8 [2];
  undefined4 local_5a0;
  undefined1 auStack_59c [73];
  undefined4 local_553;
  uint local_54f;
  uint local_54b;
  undefined4 local_547;
  undefined1 local_543;
  Debug aDStack_520 [32];
  ostream aoStack_500 [120];
  Debug aDStack_488 [32];
  ostream aoStack_468 [120];
  Debug aDStack_3f0 [32];
  undefined1 auStack_3d0 [120];
  Debug aDStack_358 [32];
  undefined1 auStack_338 [120];
  Debug aDStack_2c0 [32];
  ostream aoStack_2a0 [120];
  Debug aDStack_228 [32];
  ostream aoStack_208 [120];
  Debug aDStack_190 [32];
  ostream aoStack_170 [120];
  Debug aDStack_f8 [32];
  ostream aoStack_d8 [120];
  undefined4 local_60;
  uint uStack_5c;
  undefined4 local_58;
  uint uStack_54;
  
  _pGVar23 = (GameClient *)(longlong)(int)this;
  (**(code **)(*(int *)param_1 + 0xc))(param_1,0,0);
  iVar8 = (*(code *)**(undefined4 **)param_1)(param_1);
  switch(iVar8 + -3) {
  case 0:
    if (1 < *(int *)(param_1 + 0xc) - *(int *)(*(int *)(this + 0x124) + 0x158)) {
      std::string::string(asStack_668,"");
      std::string::string(asStack_a2c,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_f8,4,asStack_668,0,asStack_a2c);
      std::operator<<(aoStack_d8,"Debug Number out of range!!!!!");
      ref2::Debug::~Debug(aDStack_f8);
      std::string::~string(asStack_a2c);
      std::string::~string(asStack_668);
    }
    *(undefined4 *)(*(int *)(this + 0x124) + 0x158) = *(undefined4 *)(param_1 + 0xc);
    break;
  case 1:
    this[0x188] = *(GameClient *)(param_1 + 0xc);
    ActionBuffer::clear(*(ActionBuffer **)(*(int *)(this + 0x140) + 0x15c),0);
    *(undefined4 *)(this + 0x184) = 0;
    *(undefined4 *)(this + 0x180) = 0xffffffff;
    break;
  case 2:
    dVar22 = 0.0;
    for (iVar8 = 0; iVar8 < *(int *)(param_1 + 0x12); iVar8 = iVar8 + 1) {
      local_b50 = (float)dVar22;
      local_b4c = (float)dVar22;
      local_b48 = (float)dVar22;
      local_b44 = (float)dVar22;
      local_b40 = (float)dVar22;
      local_b3c = (float)dVar22;
      cVar19 = createObject(this,*(uint *)(param_1 + 0xc),(Vec3 *)&local_b50,(Vec3 *)&local_b44,
                            *(short *)(param_1 + 0x10) + (short)iVar8);
      if (cVar19 == '\0') {
        std::string::string(asStack_a38,"");
        std::string::string(asStack_a2c,"");
        __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_520,4,asStack_a38,0,asStack_a2c);
        poVar18 = std::operator<<(aoStack_500,
                                  "Failed to create requested multispawnedobject templ id");
        poVar18 = (ostream *)std::ostream::operator<<(poVar18,*(uint *)(param_1 + 0xc));
        poVar18 = std::operator<<(poVar18," obj id");
        poVar18 = (ostream *)std::ostream::operator<<(poVar18,*(ushort *)(param_1 + 0x10));
        poVar18 = std::operator<<(poVar18," index ");
        std::ostream::operator<<(poVar18,iVar8);
        ref2::Debug::~Debug(aDStack_520);
        std::string::~string(asStack_a2c);
        std::string::~string(asStack_a38);
      }
    }
    break;
  case 3:
    cVar19 = _destroyObject(this,(uint)*(ushort *)(param_1 + 0xc));
    if (cVar19 == '\0') {
      std::string::string(asStack_a14,"");
      std::string::string(asStack_a2c,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_3f0,4,asStack_a14,0,asStack_a2c);
      ref2::formatString((char *)asStack_a08,"Failed to destroy requested object");
      std::operator<<(auStack_3d0,asStack_a08);
      std::string::~string(asStack_a08);
      ref2::Debug::~Debug(aDStack_3f0);
      std::string::~string(asStack_a2c);
      std::string::~string(asStack_a14);
    }
    break;
  case 4:
    cVar19 = createObject(this,*(uint *)(param_1 + 0xc),param_1 + 0x13,param_1 + 0x1f,
                          *(ushort *)(param_1 + 0x10));
    if (cVar19 == '\0') {
      std::string::string(asStack_a20,"");
      std::string::string(asStack_a2c,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_488,4,asStack_a20,0,asStack_a2c);
      poVar18 = std::operator<<(aoStack_468,"Failed to create requested object templ id");
      poVar18 = (ostream *)std::ostream::operator<<(poVar18,*(uint *)(param_1 + 0xc));
      poVar18 = std::operator<<(poVar18," obj id ");
      std::ostream::operator<<(poVar18,*(ushort *)(param_1 + 0x10));
      ref2::Debug::~Debug(aDStack_488);
      std::string::~string(asStack_a2c);
      std::string::~string(asStack_a20);
    }
    break;
  case 5:
    if (param_1[0xe] == (GameEvent)0x0) {
      std::string::string(asStack_9fc,(char *)(param_1 + 0xf));
      pBVar14 = (BFPlayer *)
                (**(code **)(*(int *)this + 0x214))((undefined8)_pGVar23,param_1[0x2f],asStack_9fc);
      std::string::~string(asStack_9fc);
      if (pBVar14 == (BFPlayer *)0x0) {
        std::string::string(asStack_9f0,"");
        std::string::string(asStack_a2c,"");
        __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_358,4,asStack_9f0,0,asStack_a2c);
        ref2::formatString((char *)asStack_9e4,"Failed to create the requested player");
        std::operator<<(auStack_338,asStack_9e4);
        std::string::~string(asStack_9e4);
        ref2::Debug::~Debug(aDStack_358);
        std::string::~string(asStack_a2c);
        std::string::~string(asStack_9f0);
        return 1;
      }
      *(BFPlayer **)(this + 0x140) = pBVar14;
      *(int *)(pBVar14 + 0xa0) = 0;
      ClientConnection::setPlayer(*(ClientConnection **)(this + 0x124),*(BFPlayer **)(this + 0x140))
      ;
      local_b30 = 0;
      local_b38[0] = &PTR_getType_0092ab28;
      local_b2c = param_1[0x2f];
      GameEventManager::addEvent
                (*(GameEventManager **)(*(int *)(this + 0x124) + 0x20),(StreamableEvent *)local_b38)
      ;
      *(undefined1 *)(*(int *)(this + 0x124) + 8) = 1;
      (**(code **)(*(int *)pBVar14 + 0x50))(pBVar14,0);
      iVar17 = (**(code **)(*ref2::world::playerManager + 0x2c))();
      for (iVar8 = *(int *)(iVar17 + 8); iVar8 != iVar17 + 4; iVar8 = *(int *)(iVar8 + 4)) {
      }
      (**(code **)(*ref2::world::playerManager + 0x24))(ref2::world::playerManager,pBVar14);
      local_b38[0] = (undefined **)&DAT_0092abdc;
    }
    else {
      ref2::formatString((char *)asStack_9d8,"Player %s joined the game on team %d",param_1 + 0xf,
                         (ulonglong)(byte)param_1[0xc]);
      InfoBuffer::insertString((undefined8)(_pGVar23 + 0x15c),asStack_9d8,1);
      std::string::~string(asStack_9d8);
      std::string::string(asStack_9cc,(char *)(param_1 + 0xf));
      pBVar14 = (BFPlayer *)
                (**(code **)(*ref2::world::playerManager + 0x44))
                          (ref2::world::playerManager,&DAT_0000c3ea,asStack_9cc,param_1[0x2f]);
      std::string::~string(asStack_9cc);
      if (pBVar14 == (BFPlayer *)0x0) {
        std::string::string(asStack_9c0,"");
        std::string::string(asStack_a2c,"");
        __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_2c0,4,asStack_9c0,0,asStack_a2c);
        GVar1 = param_1[0x2f];
        poVar18 = std::operator<<(aoStack_2a0,"Failed to create remote player ");
        poVar18 = std::operator<<(poVar18,(char *)(param_1 + 0xf));
        poVar18 = std::operator<<(poVar18," id ");
        std::operator<<(poVar18,(char)GVar1);
        ref2::Debug::~Debug(aDStack_2c0);
        std::string::~string(asStack_a2c);
        std::string::~string(asStack_9c0);
        return 1;
      }
      (**(code **)(*(int *)pBVar14 + 0x50))(pBVar14,1);
      (**(code **)(*(int *)pBVar14 + 0x58))(pBVar14,param_1[0x38]);
      local_b60 = param_1[0x2f];
      local_b5c = pBVar14;
      std::
      __tree_deleter<std::pair<unsigned_char_const,unsigned_long>,std::__base_value_compare<unsigned_char,unsigned_long,std::less<unsigned_char>>,std::allocator<std::pair<unsigned_char_const,unsigned_long>>>
      ::insert_one(apStack_b58);
    }
    MenuMapNode::loadBuddyList(*(MenuMapNode **)(bfMenu + 0x4d0));
    std::string::string(asStack_9b4,(char *)(param_1 + 0xf));
    (**(code **)(*(int *)pBVar14 + 0x18))(pBVar14,asStack_9b4);
    std::string::~string(asStack_9b4);
    BFPlayer::setTeam(pBVar14,(uint)(byte)param_1[0xc]);
    *(undefined4 *)(pBVar14 + 0xa0) = 0;
    lVar7 = (**(code **)(*ref2::io::networkManager + 0x28))
                      (ref2::io::networkManager,*(undefined2 *)(param_1 + 0x34));
    if (lVar7 != 0) {
      BFPlayer::setDefaultCamera(pBVar14,(IPlayerObject *)lVar7);
    }
    setVehicle(_pGVar23,param_1[0x2f],*(undefined2 *)(param_1 + 0x34),1);
    setVehicle(_pGVar23,param_1[0x2f],*(undefined2 *)(param_1 + 0x32),1);
    if (((param_1[0xe] != (GameEvent)0x0) && (*(short *)(param_1 + 0x36) != 0)) &&
       ((*(int *)(pBVar14 + 0x78) != 0 &&
        (iVar8 = (**(code **)(**(int **)(*(int *)(pBVar14 + 0x78) + 0x4c) + 0xc))(), iVar8 == 0x9493
        )))) {
      piVar12 = (int *)(**(code **)(*ref2::io::networkManager + 0x28))
                                 (ref2::io::networkManager,*(undefined2 *)(param_1 + 0x36));
      if (piVar12 == (int *)0x0) {
        piVar12 = (int *)0x0;
      }
      else {
        piVar12 = (int *)(**(code **)(*piVar12 + 8))(piVar12,&DAT_0000c49c);
      }
      if (piVar12 != (int *)0x0) {
        (**(code **)(*piVar12 + 0xc))(piVar12,pBVar14,*(undefined4 *)(pBVar14 + 0x78));
        *(uint *)(pBVar14 + 0x90) = (uint)*(ushort *)(param_1 + 0x36);
      }
    }
    uVar4 = (**(code **)(*(int *)pBVar14 + 8))(pBVar14,0x58165ffe);
    (**(code **)(*ref2::io::networkManager + 0x20))
              (ref2::io::networkManager,uVar4,*(undefined2 *)(param_1 + 0x30));
    break;
  case 6:
    iVar8 = findPlayer(this,(uchar)param_1[0xc]);
    if (iVar8 == *(int *)(this + 0x140)) {
      *(float *)(this + 0x1e8) = -1.0;
    }
    setVehicle(_pGVar23,param_1[0xc],*(undefined2 *)(param_1 + 0xd),1);
    break;
  case 7:
    piVar12 = (int *)findPlayer(this,(uchar)param_1[0xc]);
    if (((piVar12 != (int *)0x0) && (piVar9 = *(int **)(this + 0x140), piVar12 != piVar9)) &&
       ((piVar9 != (int *)0x0 &&
        (iVar8 = (**(code **)(*piVar9 + 0x3c))(),
        (uint)*(ushort *)(param_1 + 0xd) == *(uint *)(iVar8 + 0x48))))) {
      (**(code **)(*piVar12 + 0x1c))(piVar12);
      BfMenu::stringToWideString(asStack_9a8);
      std::operator+(awStack_99c,(wchar_t *)asStack_9a8);
      std::string::string(asStack_990,"ENTERED_YOUR_VEHICLE");
      ref2::Locale::getWideLocale(asStack_984);
      std::operator+(awStack_b28,awStack_99c,asStack_984);
      std::wstring::~wstring((wstring *)asStack_984);
      std::string::~string(asStack_990);
      std::wstring::~wstring(awStack_99c);
      std::wstring::~wstring((wstring *)asStack_9a8);
      std::wstring::wstring(awStack_978,awStack_b28);
      BfMenu::outputGameInfoMessage(bfMenu,awStack_978,0);
      std::wstring::~wstring(awStack_978);
      std::wstring::~wstring(awStack_b28);
    }
    setVehicle(_pGVar23,param_1[0xc],*(undefined2 *)(param_1 + 0xd),0);
    break;
  case 8:
    piVar12 = (int *)findPlayer(this,(uchar)param_1[0xc]);
    if (piVar12 != (int *)0x0) {
      iVar8 = (**(code **)(*piVar12 + 0x3c))();
      iVar8 = *(int *)(iVar8 + 0x48);
      (**(code **)(*piVar12 + 0x3c))(piVar12);
      exitVehicle(_pGVar23,piVar12,param_1[0xd],0);
      piVar9 = *(int **)(this + 0x140);
      if (((piVar12 != piVar9) && (piVar9 != (int *)0x0)) &&
         (iVar17 = (**(code **)(*piVar9 + 0x3c))(), iVar8 == *(int *)(iVar17 + 0x48))) {
        (**(code **)(*piVar12 + 0x1c))(piVar12);
        BfMenu::stringToWideString(asStack_96c);
        std::operator+(awStack_960,(wchar_t *)asStack_96c);
        std::string::string(asStack_954,"LEFT_YOUR_VEHICLE");
        ref2::Locale::getWideLocale(asStack_948);
        std::operator+(awStack_b1c,awStack_960,asStack_948);
        std::wstring::~wstring((wstring *)asStack_948);
        std::string::~string(asStack_954);
        std::wstring::~wstring(awStack_960);
        std::wstring::~wstring((wstring *)asStack_96c);
        std::wstring::wstring(awStack_93c,awStack_b1c);
        BfMenu::outputGameInfoMessage(bfMenu,awStack_93c,0);
        std::wstring::~wstring(awStack_93c);
        std::wstring::~wstring(awStack_b1c);
      }
    }
    break;
  case 9:
    destroyPlayer(this,(uint)(byte)param_1[0xc]);
    break;
  case 10:
    piVar12 = (int *)(**(code **)(*ref2::world::playerManager + 0x18))
                               (ref2::world::playerManager,param_1[0x31]);
    if (piVar12 != (int *)0x0) {
      std::string::string(asStack_68c,(char *)(param_1 + 0xc));
      (**(code **)(*piVar12 + 0x18))(piVar12,asStack_68c);
      std::string::~string(asStack_68c);
      piVar9 = (int *)(**(code **)(*ref2::world::playerManager + 0x20))();
      if (piVar9 == piVar12) {
        std::string::string(asStack_680,(char *)(param_1 + 0xc));
        menu::GeneralOptions::setPlayerName
                  (*(GeneralOptions **)(menu::menuManager + 0xc),asStack_680);
        std::string::~string(asStack_680);
        menu::GeneralOptions::saveGeneralOptionsFromCode
                  (*(GeneralOptions **)(menu::menuManager + 0xc));
      }
    }
    break;
  case 0xb:
    setTempCamera(this,(uint)*(ushort *)(param_1 + 0xc));
    *(float *)(this + 0x1e8) = -1.0;
    break;
  case 0xd:
    ClientConnection::setServerUpdateRate
              (*(ClientConnection **)(this + 0x124),(uint)(byte)param_1[0xc]);
    break;
  case 0xf:
    handleVoteEvent(this,(VoteEvent *)param_1);
    break;
  case 0x10:
    if (param_1[0xc] != (GameEvent)0x0) {
      std::string::string(asStack_728,(char *)(param_1 + 0x10));
      psVar15 = (string *)gpmToString(param_1[0xf]);
      std::string::string(asStack_71c,psVar15);
      std::string::string(asStack_710,(char *)(param_1 + 0x50));
      Setup::addLevel(setup,asStack_728,asStack_71c,asStack_710);
      std::string::~string(asStack_710);
      std::string::~string(asStack_71c);
      std::string::~string(asStack_728);
    }
    break;
  case 0x11:
    local_628 = 0;
    local_630[0] = &PTR_getType_0092a63c;
    local_5cb = Setup::getPunkBusterClientEnabled(setup);
    std::string::string(asStack_6c8,"BF1942.exe");
    ref2::io::Crc32::calcFileCheckSum(asStack_6c8,&local_5d7,0,0);
    std::string::~string(asStack_6c8);
    std::string::string(asStack_6bc,"Mods/BF1942/Archives/objects.rfa");
    ref2::io::Crc32::calcFileCheckSum(asStack_6bc,&local_5d3,0,0);
    std::string::~string(asStack_6bc);
    uVar16 = *(uint *)(param_1 + 0xc);
    uVar16 = uVar16 << 0x18 | (uVar16 >> 8 & 0xff) << 0x10 | (uVar16 >> 0x10 & 0xff) << 8 |
             uVar16 >> 0x18;
    local_5d7 = local_5d7 ^ uVar16;
    local_5d3 = local_5d3 ^ uVar16;
    ClientConnection::initChallengeString
              (*(ClientConnection **)(this + 0x124),(char *)(param_1 + 0xc));
    local_b84 = 0x28;
    cVar19 = Setup::getStringFromRegistry
                       (setup,"SOFTWARE\\Electronic Arts\\EA Games\\Battlefield 1942\\ergc","",
                        acStack_658,&local_b84);
    if (cVar19 == '\0') {
      (**(code **)(*(int *)this + 0x164))((undefined8)_pGVar23,6);
      return 0;
    }
    _gcd_compute_response(acStack_658,param_1 + 0xc,auStack_624);
    _strlen((char *)(param_1 + 0x2b));
    local_5db = 0xffffffff;
    GameEventManager::addEvent
              (*(GameEventManager **)(*(int *)(this + 0x124) + 0x20),(StreamableEvent *)local_630);
    if (*(int *)(param_1 + 0x27) != -1) {
      local_5a8[0] = &PTR_getType_0092a63c;
      local_5a0 = 0;
      local_543 = Setup::getPunkBusterClientEnabled(setup);
      local_54f = local_5d7;
      ref2::formatString((char *)asStack_6b0,"Mods/%s",param_1 + 0x16);
      std::operator+(asStack_6a4,(char *)asStack_6b0);
      ref2::io::Crc32::calcFileCheckSum(asStack_6a4,&local_54b,0,0);
      std::string::~string(asStack_6a4);
      std::string::~string(asStack_6b0);
      uVar16 = *(uint *)(param_1 + 0xc);
      local_b80 = uVar16 << 0x18 | (uVar16 >> 8 & 0xff) << 0x10 | (uVar16 >> 0x10 & 0xff) << 8 |
                  uVar16 >> 0x18;
      local_54b = local_54b ^ local_b80;
      local_547 = local_5cf;
      cVar19 = XpackUtils::checkXpackRegistryString(acStack_658,local_b84);
      if (cVar19 == '\0') {
        (**(code **)(*(int *)this + 0x164))((undefined8)_pGVar23,0xb);
        return 0;
      }
      _gcd_compute_response(acStack_658,param_1 + 0xc,auStack_59c);
      local_553 = *(undefined4 *)(param_1 + 0x27);
      GameEventManager::addEvent
                (*(GameEventManager **)(*(int *)(this + 0x124) + 0x20),(StreamableEvent *)local_5a8)
      ;
    }
    break;
  case 0x13:
    this[0x1e2] = *(GameClient *)(param_1 + 0xc);
    this[0x1e3] = *(GameClient *)(param_1 + 0xd);
    (**(code **)(*(int *)this + 0x114))((undefined8)_pGVar23,*(undefined4 *)(param_1 + 0x16));
    *(GameEvent *)(*(int *)(menu::hudManager + 0x1c) + 0x55) = param_1[0x1e];
    iVar8 = (**(code **)(*game + 0x84))();
    if ((iVar8 == 2) || (iVar8 = (**(code **)(*game + 0x84))(), iVar8 == 4)) {
      menu::BriefingMenu::setWelcomeInfo
                ((double)(*(float *)(param_1 + 0xe) * 100.0),
                 (double)(*(float *)(param_1 + 0x12) * 100.0),
                 *(undefined4 *)(menu::hudManager + 0x34));
    }
    else {
      menu::BriefingMenu::setWelcomeInfo
                ((double)(*(float *)(param_1 + 0xe) * 100.0),(double)*(float *)(param_1 + 0x12),
                 *(undefined4 *)(menu::hudManager + 0x34));
    }
    break;
  case 0x14:
    std::string::string(asStack_698,(char *)(param_1 + 0x10));
    menu::BriefingMenu::setWelcomeMessage
              (*(BriefingMenu **)(menu::hudManager + 0x34),*(undefined4 *)(param_1 + 0xc),
               asStack_698);
    std::string::~string(asStack_698);
    break;
  case 0x15:
    iVar8 = (**(code **)(*ref2::io::networkManager + 0xc))();
    iVar17 = (**(code **)(*game + 0x84))();
    if ((iVar17 == 5) && (ref2::world::objectiveManager != (ObjectiveManager *)0x0)) {
      ref2::world::ObjectiveManager::reset(ref2::world::objectiveManager);
    }
    if (iVar8 != *(int *)(param_1 + 0xc)) {
      std::string::string(asStack_674,"");
      std::string::string(asStack_a2c,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_190,4,asStack_674,0,asStack_a2c);
      poVar18 = std::operator<<(aoStack_170," Client has invalid regressionstatus ");
      poVar18 = (ostream *)std::ostream::operator<<(poVar18,iVar8);
      poVar18 = std::operator<<(poVar18," (server):");
      std::ostream::operator<<(poVar18,*(int *)(param_1 + 0xc));
      ref2::Debug::~Debug(aDStack_190);
      std::string::~string(asStack_a2c);
      std::string::~string(asStack_674);
    }
    break;
  case 0x17:
    std::string::string(asStack_a68,(char *)(param_1 + 0x1d));
    ref2::setLowerCase(asStack_a68);
    Setup::getCustomGameList();
    local_b70 = auStack_a58;
    bVar3 = false;
    for (puVar2 = local_a54; puVar2 != auStack_a58; puVar2 = *(undefined1 **)(puVar2 + 4)) {
      ref2::getLowerCase(arStack_704,(string *)(puVar2 + 8));
      cVar19 = std::operator==(arStack_704,asStack_a68);
      std::string::~string((string *)arStack_704);
      if (cVar19 != '\0') {
        bVar3 = true;
        break;
      }
    }
    if (bVar3) {
      local_b68 = local_a54;
      local_b64 = local_b70;
      std::__list_deleter<dice::bf::CustomGame,std::allocator<dice::bf::CustomGame>>::erase
                (auStack_b6c,auStack_a5c,&local_b68,&local_b64);
      std::string::string(asStack_6f8,(char *)(param_1 + 0x1d));
      uVar4 = Setup::getCustomGame(setup,asStack_6f8);
      std::string::~string(asStack_6f8);
      Setup::getModId();
      iVar8 = __ZN4dice4ref217compareIgnoreCaseERKSsS3_(uVar4,asStack_6ec);
      std::string::~string(asStack_6ec);
      if (iVar8 == 0) {
        std::string::~string(asStack_a68);
      }
      else {
        cVar19 = XpackUtils::checkXpackModId((CustomGame *)uVar4);
        if (cVar19 == '\0') {
          if (((ulonglong)(byte)this[0x240] << 0x20) >> 0x27 == 0) {
            _pGVar24 = _pGVar23 + 0x241;
          }
          else {
            _pGVar24 = (GameClient *)(ulonglong)*(uint *)(this + 0x248);
          }
          if (((ulonglong)(byte)this[0x1b8] << 0x20) >> 0x27 == 0) {
            _pGVar23 = _pGVar23 + 0x1b9;
          }
          else {
            _pGVar23 = (GameClient *)(ulonglong)*(uint *)(this + 0x1c0);
          }
          ref2::formatString((char *)asStack_a50,"+joinServer %s +isInternet 1 +password \'%s\'",
                             (undefined8)_pGVar23,(undefined8)_pGVar24);
          std::string::string(asStack_6e0,asStack_a50);
          std::string::string(asStack_6d4,asStack_a68);
          Setup::restartBf1942exe(setup,asStack_6e0,asStack_6d4);
          std::string::~string(asStack_6d4);
          std::string::~string(asStack_6e0);
                    /* WARNING: Subroutine does not return */
          _exit(0);
        }
        std::string::~string(asStack_a68);
      }
    }
    else {
      this[0x1e0] = (GameClient)0x1;
      *(undefined4 *)(this + 0x22c) = 0xb;
      local_b74 = local_a54;
      std::__list_deleter<dice::bf::CustomGame,std::allocator<dice::bf::CustomGame>>::erase
                (auStack_b78,auStack_a5c,&local_b74,&local_b70);
      std::string::~string(asStack_a68);
    }
    break;
  case 0x18:
    std::string::string(asStack_a44,(char *)(param_1 + 0xc));
    std::string::assign((string *)(*(int *)(menu::menuManager + 0x1c) + 0x18),asStack_a44);
    std::string::~string(asStack_a44);
    break;
  case 0x1b:
    iVar8 = findPlayer(this,(uchar)param_1[0xd]);
    if (iVar8 != 0) {
      if (param_1[0xc] == (GameEvent)0x0) {
        if (*(int *)(iVar8 + 0x8c) == 1) {
          menu::GamePlay::captureTheFlag(*(GamePlay **)(menu::hudManager + 0x48),7,iVar8);
        }
        else {
          menu::GamePlay::captureTheFlag(*(GamePlay **)(menu::hudManager + 0x48),6,iVar8);
        }
      }
      else if (*(int *)(iVar8 + 0x8c) == 1) {
        menu::GamePlay::captureTheFlag(*(GamePlay **)(menu::hudManager + 0x48),0,iVar8);
      }
      else {
        menu::GamePlay::captureTheFlag(*(GamePlay **)(menu::hudManager + 0x48),1,iVar8);
      }
    }
    break;
  case 0x20:
    piVar12 = (int *)findPlayer(this,(uchar)param_1[0xc]);
    if (piVar12 != (int *)0x0) {
      piVar9 = (int *)(**(code **)(*ref2::io::networkManager + 0x28))
                                (ref2::io::networkManager,*(undefined2 *)(param_1 + 0xd));
      if (piVar9 == (int *)0x0) {
        piVar9 = (int *)0x0;
      }
      else {
        piVar9 = (int *)(**(code **)(*piVar9 + 8))(piVar9,&DAT_0000c49c);
      }
      if (piVar9 == (int *)0x0) {
        std::string::string(asStack_930,"");
        std::string::string(asStack_a2c,"");
        __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_228,4,asStack_930,0,asStack_a2c);
        std::operator<<(aoStack_208,"Handle Pickup Failed");
        ref2::Debug::~Debug(aDStack_228);
        std::string::~string(asStack_a2c);
        std::string::~string(asStack_930);
      }
      else {
        uVar4 = (**(code **)(*piVar12 + 0x3c))(piVar12);
        (**(code **)(*piVar9 + 0xc))(piVar9,piVar12,uVar4);
      }
    }
    break;
  case 0x21:
    if ((param_1[0xc] == (GameEvent)0x3) && (*(int *)(this + 0x58) == 2)) {
      menu::HudManager::scoreBoard(menu::hudManager,0);
    }
    if (param_1[0xc] == (GameEvent)0x5) {
      this[0x1c4] = (GameClient)0x1;
      std::string::string(asStack_a74,(char *)(param_1 + 0x13));
      std::string::string(asStack_740,(char *)(param_1 + 0xd));
      (**(code **)(*(int *)this + 0x11c))((undefined8)_pGVar23,asStack_740);
      std::string::~string(asStack_740);
      std::string::string(asStack_734,(char *)(param_1 + 0x13));
      Setup::setNextModForClientRestart(setup,asStack_734);
      std::string::~string(asStack_734);
      std::string::~string(asStack_a74);
    }
    *(uint *)(this + 0x58) = (uint)(byte)param_1[0xc];
    break;
  case 0x24:
    if (param_1[0xc] == (GameEvent)0x1) {
      pIVar13 = (IPlayer *)(**(code **)(*ref2::world::playerManager + 0x20))();
      iVar8 = getBFPlayer(pIVar13);
      if (iVar8 != 0) {
        *(float *)(iVar8 + 0x19c) = 1.0;
      }
    }
    else if (param_1[0xc] == (GameEvent)0x0) {
      pIVar13 = (IPlayer *)(**(code **)(*ref2::world::playerManager + 0x20))();
      iVar8 = getBFPlayer(pIVar13);
      if (((iVar8 != 0) && (this_00 = *(BFSoldier **)(iVar8 + 0x78), this_00 != (BFSoldier *)0x0))
         && (iVar8 = (**(code **)(**(int **)(this_00 + 0x4c) + 0xc))(), iVar8 == 0x9493)) {
        ref2::world::BFSoldier::triggerRefillAmmoSound(this_00);
      }
    }
    break;
  case 0x25:
    StringManager::processReceivedEvent
              (*(StringManager **)(*(int *)(this + 0x124) + 0x2c),(ChatFragmentEvent *)param_1,-1);
    break;
  case 0x26:
    (**(code **)(*(int *)this + 0x114))((undefined8)_pGVar23,*(undefined4 *)(param_1 + 0xc));
    break;
  case 0x27:
    piVar12 = (int *)findPlayer(this,(uchar)param_1[0x10]);
    if (piVar12 != (int *)0x0) {
      switch(*(undefined4 *)(param_1 + 0xc)) {
      case 0:
        if (piVar12[0x23] == 1) {
          menu::GamePlay::captureTheFlag(*(GamePlay **)(menu::hudManager + 0x48),2,piVar12);
        }
        else {
          menu::GamePlay::captureTheFlag(*(GamePlay **)(menu::hudManager + 0x48),3,piVar12);
        }
        break;
      case 2:
        if (piVar12[0x23] == 1) {
          menu::GamePlay::captureTheFlag(*(GamePlay **)(menu::hudManager + 0x48),4,piVar12);
        }
        else {
          menu::GamePlay::captureTheFlag(*(GamePlay **)(menu::hudManager + 0x48),5,piVar12);
        }
        break;
      case 3:
        piVar9 = (int *)findPlayer(this,(uchar)param_1[0x11]);
        if (piVar9 != (int *)0x0) {
          *(undefined1 *)((int)piVar9 + 0x89) = 0;
          std::string::string(asStack_aec,"DEFAULT_KILL_TEXT");
          piVar10 = (int *)(**(code **)(*ref2::world::objectTemplateManager + 0x50))
                                     (ref2::world::objectTemplateManager,
                                      *(undefined4 *)(param_1 + 0x12));
          if (piVar10 != (int *)0x0) {
            psVar15 = (string *)(**(code **)(*piVar10 + 0x14))();
            std::string::assign(asStack_aec,psVar15);
          }
          (**(code **)(*piVar12 + 0x1c))(piVar12);
          BfMenu::stringToWideString(asStack_858);
          std::operator+(awStack_84c,(wchar_t *)asStack_858);
          ref2::Locale::getWideLocale(asStack_840);
          std::operator+(awStack_834,awStack_84c,asStack_840);
          std::operator+(awStack_828,(wchar_t *)awStack_834);
          (**(code **)(*piVar9 + 0x1c))(piVar9);
          BfMenu::stringToWideString(asStack_81c);
          std::operator+(awStack_ae0,awStack_828,asStack_81c);
          std::wstring::~wstring((wstring *)asStack_81c);
          std::wstring::~wstring(awStack_828);
          std::wstring::~wstring(awStack_834);
          std::wstring::~wstring((wstring *)asStack_840);
          std::wstring::~wstring(awStack_84c);
          std::wstring::~wstring((wstring *)asStack_858);
          BfMenu::wideStringToString(awStack_ad4);
          InfoBuffer::insertString((undefined8)(_pGVar23 + 0x15c),awStack_ad4,1);
          std::wstring::wstring(awStack_810,awStack_ae0);
          BfMenu::outputKillMessage(bfMenu,awStack_810,piVar12,piVar12[0x23]);
          std::wstring::~wstring(awStack_810);
          piVar12 = (int *)(**(code **)(*ref2::world::playerManager + 0x20))();
          if (piVar9 == piVar12) {
            std::wstring::wstring(awStack_804,awStack_ae0);
            BfMenu::outputLocalKillMessage(bfMenu,awStack_804);
            std::wstring::~wstring(awStack_804);
          }
          std::string::~string((string *)awStack_ad4);
          std::wstring::~wstring(awStack_ae0);
          std::string::~string(asStack_aec);
        }
        break;
      case 4:
      case 5:
        if ((piVar12[0x1e] != 0) &&
           (iVar8 = (**(code **)(**(int **)(piVar12[0x1e] + 0x4c) + 0xc))(), iVar8 == 0x9493)) {
          (**(code **)(*(int *)piVar12[0x1e] + 400))();
        }
        if (*(int *)(param_1 + 0xc) == 4) {
          (**(code **)(*piVar12 + 0x1c))(piVar12);
          BfMenu::stringToWideString(asStack_7f8);
          std::operator+(awStack_7ec,(wchar_t *)asStack_7f8);
          std::string::string(asStack_7e0,"DEATH");
          ref2::Locale::getWideLocale(asStack_7d4);
          std::operator+(awStack_ac8,awStack_7ec,asStack_7d4);
          std::wstring::~wstring((wstring *)asStack_7d4);
          std::string::~string(asStack_7e0);
          std::wstring::~wstring(awStack_7ec);
          std::wstring::~wstring((wstring *)asStack_7f8);
          BfMenu::wideStringToString(awStack_abc);
          InfoBuffer::insertString((undefined8)(_pGVar23 + 0x15c),awStack_abc,1);
          std::wstring::wstring(awStack_7c8,awStack_ac8);
          BfMenu::outputKillMessage(bfMenu,awStack_7c8,piVar12,0);
          std::wstring::~wstring(awStack_7c8);
          piVar9 = (int *)(**(code **)(*ref2::world::playerManager + 0x20))();
          if (piVar12 == piVar9) {
            std::wstring::wstring(awStack_7bc,awStack_ac8);
            BfMenu::outputLocalKillMessage(bfMenu,awStack_7bc);
            std::wstring::~wstring(awStack_7bc);
          }
          std::string::~string((string *)awStack_abc);
          std::wstring::~wstring(awStack_ac8);
        }
        *(undefined1 *)((int)piVar12 + 0x89) = 0;
        if (piVar12 == *(int **)(this + 0x140)) {
          menu::SpawnInterface::activateSpawnMenu(*(SpawnInterface **)(menu::hudManager + 0x30),1);
        }
        break;
      case 6:
        (**(code **)(*piVar12 + 0x1c))();
        BfMenu::stringToWideString(asStack_8a0);
        std::operator+(awStack_894,(wchar_t *)asStack_8a0);
        std::string::string(asStack_888,"TEAM_KILL");
        ref2::Locale::getWideLocale(asStack_87c);
        std::operator+(awStack_b04,awStack_894,asStack_87c);
        std::wstring::~wstring((wstring *)asStack_87c);
        std::string::~string(asStack_888);
        std::wstring::~wstring(awStack_894);
        std::wstring::~wstring((wstring *)asStack_8a0);
        BfMenu::wideStringToString(awStack_af8);
        InfoBuffer::insertString((undefined8)(_pGVar23 + 0x15c),awStack_af8,1);
        std::wstring::wstring(awStack_870,awStack_b04);
        BfMenu::outputKillMessage(bfMenu,awStack_870,piVar12,0);
        std::wstring::~wstring(awStack_870);
        uVar5 = findPlayer(this,(uchar)param_1[0x11]);
        if ((uVar5 != 0) &&
           (uVar6 = (**(code **)(*ref2::world::playerManager + 0x20))(),
           (uVar5 & 0xffffffff) == (uVar6 & 0xffffffff))) {
          std::wstring::wstring(awStack_864,awStack_b04);
          BfMenu::outputLocalKillMessage(bfMenu,awStack_864);
          std::wstring::~wstring(awStack_864);
        }
        std::string::~string((string *)awStack_af8);
        std::wstring::~wstring(awStack_b04);
        break;
      case 7:
        *(undefined1 *)((int)piVar12 + 0x89) = 1;
      }
    }
    break;
  case 0x28:
    cVar19 = PBFragmentManager::processReceivedEvent
                       (*(PBFragmentManager **)(*(int *)(this + 0x124) + 0x30),
                        (PBFragmentEvent *)param_1);
    if (cVar19 == '\0') {
      (**(code **)(*(int *)this + 0x164))((undefined8)_pGVar23,1);
    }
    break;
  case 0x2d:
    pIVar13 = (IPlayer *)
              (**(code **)(*ref2::world::playerManager + 0x18))
                        (ref2::world::playerManager,param_1[0xd]);
    lVar7 = getBFPlayer(pIVar13);
    if (lVar7 != 0) {
      pGVar21 = param_1;
      pGVar20 = param_1;
      for (iVar8 = 0; (iVar8 <= (int)(uint)(byte)param_1[0xc] && (iVar8 < 10)); iVar8 = iVar8 + 1) {
        BFPlayer::setVehicleDestroyed
                  ((BFPlayer *)lVar7,*(uint *)(pGVar20 + 0xe),*(ushort *)(pGVar21 + 0x36));
        pGVar21 = pGVar21 + 2;
        pGVar20 = pGVar20 + 4;
      }
    }
    break;
  case 0x2e:
    pIVar13 = (IPlayer *)
              (**(code **)(*ref2::world::playerManager + 0x18))
                        (ref2::world::playerManager,param_1[0xd]);
    lVar7 = getBFPlayer(pIVar13);
    if (lVar7 != 0) {
      pGVar21 = param_1;
      pGVar20 = param_1;
      for (iVar8 = 0; (iVar8 <= (int)(uint)(byte)param_1[0xc] && (iVar8 < 10)); iVar8 = iVar8 + 1) {
        BFPlayer::setBulletsFired
                  ((BFPlayer *)lVar7,*(uint *)(pGVar21 + 0xe),*(ushort *)(pGVar20 + 0x36));
        pGVar20 = pGVar20 + 2;
        pGVar21 = pGVar21 + 4;
      }
    }
    break;
  case 0x2f:
    pIVar13 = (IPlayer *)
              (**(code **)(*ref2::world::playerManager + 0x18))
                        (ref2::world::playerManager,param_1[0xd]);
    lVar7 = getBFPlayer(pIVar13);
    if (lVar7 != 0) {
      pGVar21 = param_1;
      pGVar20 = param_1;
      for (iVar8 = 0; (iVar8 <= (int)(uint)(byte)param_1[0xc] && (iVar8 < 10)); iVar8 = iVar8 + 1) {
        BFPlayer::setBulletsGivingDamage
                  ((BFPlayer *)lVar7,*(uint *)(pGVar21 + 0xe),*(ushort *)(pGVar20 + 0x36));
        pGVar20 = pGVar20 + 2;
        pGVar21 = pGVar21 + 4;
      }
    }
    break;
  case 0x31:
    piVar12 = (int *)(**(code **)(*ref2::world::spawnPointManager + 8))
                               (ref2::world::spawnPointManager,0x58165ffe);
    if (piVar12 != (int *)0x0) {
      (**(code **)(*piVar12 + 0xc))(piVar12,0);
      (**(code **)(*ref2::io::networkManager + 0x20))
                (ref2::io::networkManager,piVar12,*(undefined2 *)(param_1 + 0xc));
    }
    piVar12 = (int *)(**(code **)(*ref2::world::scoreManager + 8))
                               (ref2::world::scoreManager,0x58165ffe);
    if (piVar12 != (int *)0x0) {
      (**(code **)(*piVar12 + 0xc))(piVar12,0);
      (**(code **)(*ref2::io::networkManager + 0x20))
                (ref2::io::networkManager,piVar12,*(undefined2 *)(param_1 + 0xe));
    }
    local_aa8 = 0;
    local_ab0[0] = &PTR_getType_0096ed1c;
    GameEventManager::addEvent
              (*(GameEventManager **)(*(int *)(this + 0x124) + 0x20),(StreamableEvent *)local_ab0);
    break;
  case 0x33:
    std::string::string(asStack_7b0,(char *)(param_1 + 0xc));
    std::string::assign((string *)(this + 0x18c),asStack_7b0);
    std::string::~string(asStack_7b0);
    std::string::assign((string *)(setup + 0x1c0),(string *)(this + 0x18c));
    std::string::string(asStack_7a4,(char *)(param_1 + 0x4c));
    std::string::assign((string *)(this + 0x198),asStack_7a4);
    std::string::~string(asStack_7a4);
    bVar3 = false;
    std::string::substr((ulong)asStack_798,(ulong)(this + 0x18c));
    std::operator+(asStack_aa4,(char *)asStack_798);
    std::string::~string(asStack_798);
    puVar11 = (undefined4 *)Setup::getModPaths(setup);
    for (psVar15 = (string *)*puVar11; piVar12 = (int *)Setup::getModPaths(setup),
        psVar15 != (string *)(*piVar12 + piVar12[1] * 0xc); psVar15 = psVar15 + 0xc) {
      std::string::string(asStack_a98,psVar15);
      std::operator+(asStack_78c,(char *)asStack_a98);
      std::operator+(asStack_a8c,asStack_78c,asStack_aa4);
      std::string::~string(asStack_78c);
      cVar19 = (**(code **)(*ref2::io::fileManager + 0x10))(ref2::io::fileManager,asStack_a8c);
      if (cVar19 != '\0') {
        std::string::string(asStack_a80,"bf1942");
        XpackUtils::getXpackGameIdFromPath(asStack_a98,asStack_a80);
        bVar3 = true;
        std::string::~string(asStack_a80);
        std::string::~string(asStack_a8c);
        std::string::~string(asStack_a98);
        break;
      }
      std::string::~string(asStack_a8c);
      std::string::~string(asStack_a98);
    }
    if (this[0x1e0] == (GameClient)0x0) {
      if (bVar3) {
        local_60 = 0x43300000;
        this[0x74] = *(GameClient *)(param_1 + 0x90);
        local_58 = 0x43300000;
        uStack_5c = (uint)(byte)param_1[0x91];
        *(float *)(this + 0x88) =
             (float)((double)CONCAT44(0x43300000,uStack_5c) - 4503599627370496.0);
        uStack_54 = (uint)*(ushort *)(param_1 + 0x92);
        *(float *)(this + 0x8c) =
             (float)((double)CONCAT44(0x43300000,uStack_54) - 4503599627370496.0);
        Setup::setNameTagDistance(setup);
        *(uint *)(this + 0xd4) = (uint)*(ushort *)(param_1 + 0x95);
        *(uint *)(this + 0xd8) = (uint)*(ushort *)(param_1 + 0x95);
        *(uint *)(this + 0xdc) = (uint)(byte)param_1[0x99];
        (**(code **)(*(int *)this + 0x80))((undefined8)_pGVar23,*(undefined4 *)(param_1 + 0x8c));
        *(undefined4 *)(setup + 0x2a0) = *(undefined4 *)(param_1 + 0x8c);
        *(undefined4 *)(this + 0xf0) = *(undefined4 *)(param_1 + 0x9a);
        std::string::string(asStack_780,(string *)(this + 0x18c));
        menu::BfLoadMenu::getLoadText
                  (awStack_774,*(undefined4 *)(menu::menuManager + 0x38),asStack_780);
        menu::BfLoadMenu::setLoadText(*(BfLoadMenu **)(menu::menuManager + 0x38),awStack_774);
        std::wstring::~wstring(awStack_774);
        std::string::~string(asStack_780);
        (**(code **)(*(int *)this + 0x10))((undefined8)_pGVar23);
        _PbClientInitialize(0);
        uVar16 = *(uint *)(*(int *)(this + 0x124) + 0x138);
        AckEvent::AckEvent((AckEvent *)local_768,
                           (uVar16 << 0x18 | (uVar16 >> 8 & 0xff) << 0x10 |
                            (uVar16 >> 0x10 & 0xff) << 8 | uVar16 >> 0x18) ^ 0x61314213 ^
                           *(uint *)(this + 0x100));
        GameEventManager::addEvent
                  (*(GameEventManager **)(*(int *)(this + 0x124) + 0x20),
                   (StreamableEvent *)local_768);
        local_768[0] = &DAT_0092abdc;
        Setup::updateBloodStatus();
        std::string::~string(asStack_aa4);
      }
      else {
        (**(code **)(*(int *)this + 0x164))((undefined8)_pGVar23,0xb);
        std::string::~string(asStack_aa4);
      }
    }
    else {
      std::string::~string(asStack_aa4);
    }
    break;
  case 0x34:
    std::string::string(asStack_758,(char *)(param_1 + 0xc));
    std::string::assign((string *)(this + 0x1a4),asStack_758);
    std::string::~string(asStack_758);
    std::operator+(asStack_74c,(char *)(this + 0x1a4));
    Setup::renameAndReOpenPureLog((string *)setup);
    std::string::~string(asStack_74c);
    break;
  case 0x36:
    pBVar14 = (BFPlayer *)findPlayer(this,(uchar)param_1[0xc]);
    if (pBVar14 != (BFPlayer *)0x0) {
      BFPlayer::setTeam(pBVar14,(uint)(byte)param_1[0xd]);
      (**(code **)(*(int *)pBVar14 + 0x1c))(pBVar14);
      BfMenu::stringToWideString(asStack_924);
      std::operator+(awStack_918,(wchar_t *)asStack_924);
      std::string::string(asStack_90c,"JOINED_THE");
      ref2::Locale::getWideLocale(asStack_900);
      std::operator+(awStack_8f4,awStack_918,asStack_900);
      std::operator+(awStack_b10,(wchar_t *)awStack_8f4);
      std::wstring::~wstring(awStack_8f4);
      std::wstring::~wstring((wstring *)asStack_900);
      std::string::~string(asStack_90c);
      std::wstring::~wstring(awStack_918);
      std::wstring::~wstring((wstring *)asStack_924);
      if (*(int *)(pBVar14 + 0x8c) == 2) {
        std::string::string(asStack_8e8,"ALLIED_TEAM");
        ref2::Locale::getWideLocale(asStack_8dc);
        std::wstring::append(awStack_b10);
        std::wstring::~wstring((wstring *)asStack_8dc);
        std::string::~string(asStack_8e8);
        std::wstring::wstring(awStack_8d0,awStack_b10);
        BfMenu::outputGameInfoMessage(bfMenu,awStack_8d0,*(undefined4 *)(pBVar14 + 0x8c));
        std::wstring::~wstring(awStack_8d0);
      }
      else if (*(int *)(pBVar14 + 0x8c) == 1) {
        std::string::string(asStack_8c4,"AXIS_TEAM");
        ref2::Locale::getWideLocale(asStack_8b8);
        std::wstring::append(awStack_b10);
        std::wstring::~wstring((wstring *)asStack_8b8);
        std::string::~string(asStack_8c4);
        std::wstring::wstring(awStack_8ac,awStack_b10);
        BfMenu::outputGameInfoMessage(bfMenu,awStack_8ac,*(undefined4 *)(pBVar14 + 0x8c));
        std::wstring::~wstring(awStack_8ac);
      }
      std::wstring::~wstring(awStack_b10);
    }
    break;
  case 0x37:
    pIVar13 = (IPlayer *)
              (**(code **)(*ref2::world::playerManager + 0x18))
                        (ref2::world::playerManager,param_1[0xf]);
    pBVar14 = (BFPlayer *)getBFPlayer(pIVar13);
    if (pBVar14 != (BFPlayer *)0x0) {
      if (param_1[0xe] == (GameEvent)0x0) {
        menu::Radio::outputLocalMessage
                  (*(Radio **)(menu::hudManager + 0x2c),pBVar14,(uint)*(ushort *)(param_1 + 0xc));
      }
      else {
        menu::Radio::outputRadioMessage
                  (*(Radio **)(menu::hudManager + 0x2c),pBVar14,(uint)*(ushort *)(param_1 + 0xc));
      }
    }
    break;
  case 0x38:
    iVar8 = (**(code **)(*ref2::world::objectManager + 0xa4))();
    std::
    __tree_deleter<std::pair<unsigned_int_const,unsigned_long>,std::__base_value_compare<unsigned_int,unsigned_long,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_long>>>
    ::find<unsigned_int>(&local_b7c);
    if (local_b7c != iVar8 + 4U) {
      ref2::world::ObjectSpawner::playEffectOnObjectSpawner(*(ObjectSpawner **)(local_b7c + 0x10));
    }
    break;
  case 0x39:
    if (bfMenu != (BfMenu *)0x0) {
      local_58 = 0x43300000;
      uStack_54 = (uint)(byte)param_1[0xd];
      BfMenu::hitFromPos(bfMenu,(char)param_1[0xc] + '\x01',
                         (float)((double)CONCAT44(0x43300000,uStack_54) - 4503599627370496.0) /
                         255.0);
    }
  }
  return 1;
}


