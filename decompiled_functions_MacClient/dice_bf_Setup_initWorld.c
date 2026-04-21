/*
 * Program: Battlefield 1942
 * Function: dice::bf::Setup::initWorld
 * Entry: 005d64a4
 * Naming: semantic
 */


/* dice::bf::Setup::initWorld() */

undefined8 __thiscall dice::bf::Setup::initWorld(Setup *this)

{
  Setup SVar1;
  undefined *puVar2;
  ulonglong uVar3;
  Setup *pSVar10;
  char cVar9;
  CampaignEntry *pCVar5;
  EventLogger *pEVar6;
  undefined8 uVar4;
  ostream *poVar7;
  string *psVar8;
  ushort local_3b0;
  ushort local_3ae;
  ushort local_3aa;
  ushort local_3a8;
  ushort local_3a6;
  string asStack_3a0 [12];
  string asStack_394 [12];
  string asStack_388 [12];
  string asStack_37c [12];
  string asStack_370 [12];
  string asStack_364 [12];
  string asStack_358 [12];
  string asStack_34c [12];
  string asStack_340 [12];
  string asStack_334 [12];
  string asStack_328 [12];
  string asStack_31c [12];
  string asStack_310 [12];
  string asStack_304 [12];
  string asStack_2f8 [12];
  string asStack_2ec [12];
  string asStack_2e0 [12];
  string asStack_2d4 [12];
  string asStack_2c8 [16];
  undefined **local_2b8 [2];
  undefined **local_2b0;
  undefined **local_2ac;
  undefined4 local_2a8;
  undefined4 local_2a4;
  undefined4 local_2a0;
  undefined4 local_29c;
  undefined4 local_298;
  undefined4 local_294;
  locale alStack_290 [8];
  undefined1 local_288;
  undefined4 local_284;
  undefined4 local_280;
  undefined4 local_27c;
  undefined4 local_278;
  undefined **local_274 [15];
  Debug aDStack_238 [32];
  ostream aoStack_218 [120];
  string asStack_1a0 [84];
  string asStack_14c [12];
  string asStack_140 [56];
  undefined1 auStack_108 [124];
  string asStack_8c [28];
  __tree_deleter<std::string,std::less<std::string>,std::allocator<std::string>> a_Stack_70 [32];
  undefined4 local_50;
  uint uStack_4c;
  undefined4 local_48;
  uint uStack_44;
  
  _pSVar10 = (Setup *)(longlong)(int)this;
  local_50 = 0x43300000;
  local_48 = 0x43300000;
  cVar9 = RenderSetup::loadFonts(*(RenderSetup **)(this + 0x21c));
  if (cVar9 == '\0') {
    return 0;
  }
  SoundSetup::initSound((SoundSetup *)this);
  cVar9 = loadPreStartUp(this);
  if (cVar9 == '\0') {
    return 0;
  }
  SoundSetup::initSoundFormat((SoundSetup *)this);
  cVar9 = initTime();
  if (cVar9 == '\0') {
    return 0;
  }
  cVar9 = initMenu(this);
  if (cVar9 != '\0') {
    BfMenu::init(*(BfMenu **)(this + 0xc4));
    std::string::assign((string *)(this + 0x2b4),(string *)(this + 0x504));
    if (((ulonglong)(byte)this[0x2b4] << 0x20) >> 0x27 == 0) {
      uVar3 = (ulonglong)(byte)this[0x2b4] & 0x7f;
    }
    else {
      uVar3 = (ulonglong)*(uint *)(this + 0x2b8);
    }
    if (uVar3 == 0) {
      std::string::assign((string *)(this + 0x2b4),"bf1942");
    }
    if (this[0x219] != (Setup)0x0) {
      generateMapListForCrcContent(this);
    }
    loadPBClientSettings(this);
    if ((game == 0) && ((this[0x2c2] != (Setup)0x0 || (this[0x220] == (Setup)0x0)))) {
      loadServerSettings();
      std::__tree_deleter<std::string,std::less<std::string>,std::allocator<std::string>>::
      ~__tree_deleter(a_Stack_70);
      std::string::~string(asStack_8c);
      ___cxa_vec_cleanup(auStack_108,10,0xc,std::string::~string);
      std::string::~string(asStack_140);
      std::string::~string(asStack_14c);
      std::string::~string(asStack_1a0);
      std::string::string(asStack_388,"Settings/maplist.con");
      getValidLoadSettingsDir(asStack_37c,(undefined8)_pSVar10,asStack_388);
      std::string::string(asStack_370,"");
      std::string::string(asStack_364,"");
      std::string::string(asStack_358,"");
      std::string::string(asStack_34c,"");
      std::string::string(asStack_340,"");
      std::string::string(asStack_334,"");
      std::string::string(asStack_328,"");
      std::string::string(asStack_31c,"");
      (**(code **)(*ref2::io::mainConsole + 0x24))
                (ref2::io::mainConsole,asStack_37c,asStack_370,asStack_364,asStack_358,asStack_34c,
                 asStack_340,asStack_334);
      std::string::~string(asStack_31c);
      std::string::~string(asStack_328);
      std::string::~string(asStack_334);
      std::string::~string(asStack_340);
      std::string::~string(asStack_34c);
      std::string::~string(asStack_358);
      std::string::~string(asStack_364);
      std::string::~string(asStack_370);
      std::string::~string(asStack_37c);
      std::string::~string(asStack_388);
      pCVar5 = (CampaignEntry *)nextLevelInMaplist(_pSVar10,1);
      storeMaplist(this,pCVar5);
      if (this[0x498] != (Setup)0x0) {
        pEVar6 = operator_new(0x48);
        if (pEVar6 != (EventLogger *)0x0) {
          EventLogger::EventLogger(pEVar6);
        }
        *(EventLogger **)(this + 0x624) = pEVar6;
        local_274[0] = &PTR__ios_00966b48;
        std::iostream::iostream((iostream *)local_2b8,(streambuf *)&PTR_PTR_0096832c);
        local_2a8 = 0;
        local_2b8[0] = &PTR__stringstream_00968290;
        local_274[0] = &PTR__stringstream_009682b8;
        local_2b0 = &PTR__stringstream_009682a4;
        local_2ac = &PTR__streambuf_00966b08;
        local_2a4 = 0;
        local_2a0 = 0;
        local_29c = 0;
        local_298 = 0;
        local_294 = 0;
        std::locale::locale(alStack_290);
        local_284 = 0;
        local_2ac = &PTR__stringbuf_00966ac8;
        local_288 = 0x18;
        local_280 = 0;
        local_27c = 0;
        local_278 = 0;
        uVar4 = getCurrentModPath(this);
        std::operator<<((ostream *)&local_2b0,uVar4);
        poVar7 = std::operator<<((ostream *)&local_2b0,"Logs/ev_");
        poVar7 = (ostream *)std::ostream::operator<<(poVar7,*(int *)(this + 0x47c));
        std::operator<<(poVar7,"-");
        _GetLocalTime(&local_3b0);
        ref2::formatString((char *)asStack_310,"%04d%02d%02d_%02d%02d",(ulonglong)local_3b0,
                           (ulonglong)local_3ae,(ulonglong)local_3aa,(ulonglong)local_3a8,
                           (ulonglong)local_3a6);
        std::operator<<((ostream *)&local_2b0,asStack_310);
        std::string::~string(asStack_310);
        if (this[0x499] == (Setup)0x0) {
          std::operator<<((ostream *)&local_2b0,".xml");
        }
        else {
          std::operator<<((ostream *)&local_2b0,".zxml");
        }
        std::stringstream::str();
        cVar9 = EventLogger::openFile(*(EventLogger **)(this + 0x624),asStack_3a0);
        if (cVar9 == '\0') {
          std::string::string(asStack_304,"Setup.cpp");
          std::string::string(asStack_394,"");
          __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                    (aDStack_238,5,asStack_304,0x1091,asStack_394);
          poVar7 = std::operator<<(aoStack_218,"Couldn\'t open event log ");
          std::operator<<(poVar7,asStack_3a0);
          ref2::Debug::~Debug(aDStack_238);
          std::string::~string(asStack_394);
          std::string::~string(asStack_304);
          pEVar6 = *(EventLogger **)(this + 0x624);
          if (pEVar6 != (EventLogger *)0x0) {
            EventLogger::~EventLogger(pEVar6);
            operator_delete(pEVar6);
          }
          *(undefined4 *)(this + 0x624) = 0;
        }
        else {
          EventLogger::beginLog(*(EventLogger **)(this + 0x624));
        }
        std::string::~string(asStack_3a0);
        local_2b8[0] = &PTR__stringstream_00968290;
        local_274[0] = &PTR__stringstream_009682b8;
        local_2b0 = &PTR__stringstream_009682a4;
        local_2ac = &PTR__stringbuf_00966ac8;
        std::string::~string((string *)&local_280);
        local_2ac = &PTR__streambuf_00966b08;
        std::locale::~locale(alStack_290);
        local_2b0 = (undefined **)PTR_PTR_00968338;
        *(undefined **)((int)local_2b8 + *(int *)(PTR_PTR_0096832c + -0xc)) = PTR_PTR_00968340;
        puVar2 = PTR_PTR_00968334;
        local_2b8[0] = (undefined **)PTR_PTR_00968330;
        *(undefined **)((ostream *)&local_2b0 + *(int *)((int)local_2b0 + -0xc)) = PTR_PTR_0096833c;
        *(undefined **)((int)local_2b8 + *(int *)((int)local_2b8[0] + -0xc)) = puVar2;
        local_274[0] = &PTR__ios_00966b48;
        std::ios_base::~ios_base((ios_base *)local_274);
      }
      if (*(int *)(this + 0xc4) != 0) {
        menu::CreateGameMenu::loadServerSettings(*(CreateGameMenu **)(menu::menuManager + 0x1c));
        psVar8 = (string *)getCurrentLevel(this);
        std::string::assign((string *)(*(int *)(this + 0xc4) + 0x130),psVar8);
      }
      std::string::string(asStack_2f8,(string *)(this + 0x3b0));
      uStack_4c = *(uint *)(this + 0x398) ^ 0x80000000;
      uStack_44 = *(uint *)(this + 0x4a8) ^ 0x80000000;
      startHostGame((double)(float)((double)(CONCAT44(local_50,*(undefined4 *)(this + 0x388)) ^
                                            0x80000000) - 4503601774854144.0),
                    (double)(float)((double)(CONCAT44(local_48,*(undefined4 *)(this + 0x38c)) ^
                                            0x80000000) - 4503601774854144.0),
                    (double)((float)((double)(CONCAT44(local_50,*(undefined4 *)(this + 0x390)) ^
                                             0x80000000) - 4503601774854144.0) / 100.0),
                    (double)((float)((double)(CONCAT44(local_48,*(undefined4 *)(this + 0x394)) ^
                                             0x80000000) - 4503601774854144.0) / 100.0),
                    (double)((float)((double)(CONCAT44(local_50,*(uint *)(this + 0x398)) ^
                                             0x80000000) - 4503601774854144.0) / 100.0),
                    (double)((float)((double)(CONCAT44(local_48,*(uint *)(this + 0x4a8)) ^
                                             0x80000000) - 4503601774854144.0) / 100.0),
                    (undefined8)_pSVar10,(undefined8)(_pSVar10 + 0x35c),
                    *(undefined4 *)(this + 0x374),*(undefined4 *)(this + 0x378),
                    *(undefined4 *)(this + 0x370));
      std::string::~string(asStack_2f8);
    }
    else {
      SVar1 = this[0xd8];
      if ((SVar1 == (Setup)0x0) && (this[0xc9] == (Setup)0x0)) {
        if (*(int *)(this + 0xc4) != 0) {
          startSinglePlayerGame(0x3fe0000000000000,(undefined8)_pSVar10,0,1,1,1,1);
        }
      }
      else if ((SVar1 == (Setup)0x0) && (this[0x55] != (Setup)0x0)) {
        this[0x55] = (Setup)0x0;
        if (*(int *)(this + 0xc4) != 0) {
          *(undefined4 *)(*(int *)(this + 0xc4) + 0x188) = 0;
          menu::SkirmishMenu::restartStartSkirmish
                    (*(SkirmishMenu **)(*(int *)(menu::menuManager + 0x2c) + 0xc));
        }
      }
      else if ((SVar1 == (Setup)0x0) && (this[0x56] != (Setup)0x0)) {
        this[0x56] = (Setup)0x0;
        if (*(int *)(this + 0xc4) != 0) {
          std::string::string(asStack_2ec,(string *)(this + 0x60));
          menu::CampaignMenu::restartStartCampaign
                    (*(CampaignMenu **)(*(int *)(menu::menuManager + 0x2c) + 8),asStack_2ec,
                     *(undefined4 *)(this + 0x58),this[0x5c]);
          std::string::~string(asStack_2ec);
        }
      }
      else if ((SVar1 == (Setup)0x0) && (this[0x6c] != (Setup)0x0)) {
        this[0x6c] = (Setup)0x0;
        if (((ulonglong)(byte)this[0x2d0] << 0x20) >> 0x27 == 0) {
          uVar3 = (ulonglong)(byte)this[0x2d0] & 0x7f;
        }
        else {
          uVar3 = (ulonglong)*(uint *)(this + 0x2d4);
        }
        if (uVar3 != 0) {
          std::string::string(asStack_2e0,(string *)(this + 0x2d0));
          menu::BfLoadMenu::setPassword(*(BfLoadMenu **)(menu::menuManager + 0x38),asStack_2e0);
          std::string::~string(asStack_2e0);
        }
        if (this[0x6d] == (Setup)0x0) {
          *(undefined4 *)(*(int *)(this + 0xc4) + 0x188) = 7;
          std::string::string(asStack_2c8,(string *)(this + 0x70));
          menu::LanMenu::restartLanJoin(*(LanMenu **)(menu::menuManager + 0x28),asStack_2c8);
          std::string::~string(asStack_2c8);
        }
        else {
          *(undefined4 *)(*(int *)(this + 0xc4) + 0x188) = 6;
          std::string::string(asStack_2d4,(string *)(this + 0x70));
          menu::InternetMenu::restartInternetJoin
                    (*(InternetMenu **)(menu::menuManager + 0x24),asStack_2d4);
          std::string::~string(asStack_2d4);
        }
      }
      else if ((SVar1 == (Setup)0x0) && (this[0x80] != (Setup)0x0)) {
        this[0x80] = (Setup)0x0;
        if (this[0x2c2] == (Setup)0x0) {
          *(undefined4 *)(*(int *)(this + 0xc4) + 0x188) = 3;
          menu::CreateGameMenu::restartStartHost(*(CreateGameMenu **)(menu::menuManager + 0x1c));
        }
      }
      else if ((SVar1 == (Setup)0x0) && (-1 < *(int *)(this + 0x7c))) {
        BfMenu::goToInterface(*(BfMenu **)(this + 0xc4),*(int *)(this + 0x7c));
        *(undefined4 *)(this + 0x7c) = 0xffffffff;
      }
    }
    return 1;
  }
  return 0;
}


