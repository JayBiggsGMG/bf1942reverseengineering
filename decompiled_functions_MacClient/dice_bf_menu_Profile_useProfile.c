/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::Profile::useProfile
 * Entry: 004f6420
 * Naming: semantic
 */


/* dice::bf::menu::Profile::useProfile() */

undefined1 __thiscall dice::bf::menu::Profile::useProfile(Profile *this)

{
  bool bVar1;
  undefined1 *puVar2;
  longlong lVar3;
  string *psVar6;
  char cVar8;
  longlong lVar4;
  int iVar7;
  undefined8 uVar5;
  undefined1 *local_6b0;
  File aFStack_6ac [4];
  File aFStack_6a8 [4];
  undefined1 *local_6a4;
  File aFStack_6a0 [4];
  int local_69c;
  undefined1 *local_698;
  undefined1 *local_694;
  undefined1 *local_690;
  undefined1 *local_68c;
  int local_688;
  __list_deleter<dice::ref2::io::FileInfo,std::allocator<dice::ref2::io::FileInfo>> *local_684;
  __list_deleter<dice::ref2::io::FileInfo,std::allocator<dice::ref2::io::FileInfo>> *local_680;
  int local_67c;
  undefined4 local_678;
  int local_674;
  undefined4 local_670;
  int local_66c;
  int local_668;
  undefined4 local_664;
  int local_660;
  int local_65c;
  int local_658;
  int local_654;
  int local_650;
  int local_64c;
  int local_648;
  __list_deleter<dice::ref2::io::FileInfo,std::allocator<dice::ref2::io::FileInfo>> *local_644;
  __list_deleter<dice::ref2::io::FileInfo,std::allocator<dice::ref2::io::FileInfo>> *local_640;
  int local_63c;
  int local_638;
  int local_634;
  int local_630;
  undefined1 *local_62c;
  undefined1 *local_628;
  undefined1 *local_624;
  undefined1 auStack_620 [4];
  undefined1 *local_61c;
  undefined1 *local_618;
  undefined1 *local_614;
  undefined1 auStack_610 [4];
  undefined1 *local_60c;
  undefined1 *local_608;
  undefined1 *local_604;
  undefined1 *local_600;
  undefined1 *local_5fc;
  undefined1 *local_5f8;
  GeneralOptions *local_5f4;
  GeneralOptions *local_5f0;
  Profile *local_5ec;
  Profile *local_5e8;
  uint local_5e4;
  Profile *local_5e0;
  Profile *local_5dc;
  uint local_5d8;
  string *local_5d4;
  string *local_5d0;
  string *local_5cc;
  string *local_5c8;
  string *local_5c4;
  string *local_5c0;
  string *local_5bc;
  string *local_5b8;
  string *local_5b4;
  undefined1 *local_5b0;
  undefined1 *local_5ac;
  undefined1 *local_5a8;
  undefined1 *local_5a4;
  undefined1 *local_5a0;
  undefined1 *local_59c;
  undefined1 *local_598;
  undefined1 *local_594;
  undefined1 *local_590;
  undefined1 *local_58c;
  undefined1 *local_588;
  undefined1 *local_584;
  string *local_580;
  undefined1 *local_57c;
  undefined1 *local_578;
  undefined1 *local_574;
  undefined1 *local_570;
  string *local_56c;
  undefined1 *local_568;
  undefined1 *local_564;
  undefined1 *local_560;
  undefined1 *local_55c;
  undefined1 *local_558;
  undefined1 *local_554;
  undefined1 *local_550;
  undefined1 *local_54c;
  undefined1 *local_548;
  string *local_544;
  string *local_540;
  string *local_53c;
  undefined1 *local_538;
  undefined1 *local_534;
  undefined1 *local_530;
  undefined1 *local_52c;
  undefined1 *local_528;
  undefined1 *local_524;
  undefined1 *local_520;
  undefined1 *local_51c;
  undefined1 *local_518;
  string *local_514;
  string *local_510;
  string *local_50c;
  undefined1 *local_508;
  undefined1 *local_504;
  undefined1 **local_500;
  undefined1 **local_4fc;
  undefined1 *local_4f8;
  undefined1 **local_4f4;
  undefined1 *local_4f0;
  undefined1 *local_4ec;
  undefined1 **local_4e8;
  undefined1 **local_4e4;
  int local_4e0;
  int local_4dc;
  int local_4d8;
  int local_4d4;
  int local_4d0;
  int local_4cc;
  int local_4c8;
  int local_4c4;
  SoundOptions *local_4c0;
  SoundOptions *local_4bc;
  VideoOptions *local_4b8;
  VideoOptions *local_4b4;
  int local_4b0;
  int local_4ac;
  CampaignMenu *local_4a8;
  CampaignMenu *local_4a4;
  int local_4a0;
  int local_49c;
  CampaignMenu *local_498;
  CampaignMenu *local_494;
  InternetMenu *local_490;
  InternetMenu *local_48c;
  string asStack_488 [12];
  string asStack_47c [12];
  string asStack_470 [12];
  Setup aSStack_464 [12];
  string asStack_458 [12];
  string asStack_44c [12];
  string asStack_440 [12];
  __list_deleter<dice::ref2::io::FileInfo,std::allocator<dice::ref2::io::FileInfo>> a_Stack_434 [4];
  undefined1 auStack_430 [4];
  undefined1 *local_42c;
  Setup aSStack_428 [12];
  string asStack_41c [12];
  string asStack_410 [12];
  string asStack_404 [12];
  Setup aSStack_3f8 [12];
  string asStack_3ec [12];
  __list_deleter<dice::ref2::io::FileInfo,std::allocator<dice::ref2::io::FileInfo>> a_Stack_3e0 [4];
  undefined1 auStack_3dc [4];
  undefined1 *local_3d8;
  string asStack_3d4 [12];
  string asStack_3c8 [12];
  menu amStack_3bc [12];
  string asStack_3b0 [12];
  string asStack_3a4 [12];
  string asStack_398 [12];
  string asStack_38c [12];
  string asStack_380 [12];
  string asStack_374 [12];
  string asStack_368 [12];
  string asStack_35c [12];
  string asStack_350 [12];
  string asStack_344 [12];
  string asStack_338 [12];
  string asStack_32c [12];
  string asStack_320 [12];
  string asStack_314 [12];
  string asStack_308 [12];
  string asStack_2fc [12];
  string asStack_2f0 [12];
  string asStack_2e4 [12];
  string local_2d8;
  undefined1 auStack_2d7 [7];
  undefined1 *local_2d0;
  string asStack_2cc [12];
  string local_2c0;
  undefined1 auStack_2bf [7];
  undefined1 *local_2b8;
  string asStack_2b4 [12];
  string asStack_2a8 [12];
  string local_29c;
  undefined1 auStack_29b [7];
  undefined1 *local_294;
  string asStack_290 [12];
  string asStack_284 [12];
  string asStack_278 [12];
  string asStack_26c [12];
  string local_260;
  undefined1 auStack_25f [7];
  undefined1 *local_258;
  string asStack_254 [12];
  string asStack_248 [12];
  string asStack_23c [12];
  string asStack_230 [12];
  string local_224;
  undefined1 auStack_223 [7];
  undefined1 *local_21c;
  string asStack_218 [12];
  string asStack_20c [12];
  string asStack_200 [12];
  string local_1f4;
  undefined1 auStack_1f3 [7];
  undefined1 *local_1ec;
  string asStack_1e8 [12];
  string asStack_1dc [12];
  string asStack_1d0 [12];
  string asStack_1c4 [12];
  string asStack_1b8 [12];
  string asStack_1ac [12];
  string asStack_1a0 [12];
  string asStack_194 [12];
  string asStack_188 [12];
  string asStack_17c [12];
  string asStack_170 [12];
  string local_164;
  undefined1 auStack_163 [7];
  undefined1 *local_15c;
  string asStack_158 [12];
  string asStack_14c [12];
  string asStack_140 [12];
  string local_134;
  undefined1 auStack_133 [7];
  undefined1 *local_12c;
  string asStack_128 [12];
  string asStack_11c [12];
  string asStack_110 [12];
  string asStack_104 [12];
  string asStack_f8 [12];
  string asStack_ec [12];
  string asStack_e0 [12];
  string asStack_d4 [12];
  string asStack_c8 [12];
  string asStack_bc [12];
  string asStack_b0 [12];
  string asStack_a4 [12];
  string asStack_98 [12];
  char local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  string asStack_6c [12];
  undefined1 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  
  lVar3 = (longlong)(int)this;
  if (bfMenu[0x55a] == (BfMenu)0x0) {
    local_688 = menuManager;
    local_5f4 = *(GeneralOptions **)(menuManager + 0xc);
    local_5f0 = local_5f4;
    psVar6 = (string *)GeneralOptions::convertPlayerName(local_5f4);
    std::string::string(asStack_488,psVar6);
    get(amStack_3bc,*(Ref2System **)(this + 4),*(Data **)(this + 0x28));
    std::string::assign((string *)(this + 0x1c),(string *)amStack_3bc);
    std::string::~string((string *)amStack_3bc);
    local_5ec = this + 0x1c;
    if ((longlong)(-(((ulonglong)(byte)*local_5ec << 0x20) >> 0x27) << 0x20) < 0) {
      local_5e0 = this + 0x1c;
      local_5dc = this + 0x20;
      local_5e4 = *(uint *)local_5dc;
    }
    else {
      local_5e8 = this + 0x1c;
      local_5e4 = (byte)this[0x1c] & 0x7f;
    }
    bVar1 = local_5e4 == 0;
    local_5d8 = local_5e4;
    std::string::string(asStack_3b0,"Custom");
    local_5d4 = asStack_3b0;
    ref2::Locale::getAnsiLocale(asStack_47c);
    std::string::~string(asStack_3b0);
    cVar8 = std::operator==(lVar3 + 0x1c,asStack_47c);
    if (cVar8 == '\0') {
      std::string::string(asStack_3a4,(string *)(this + 0x1c));
      local_5d0 = asStack_3a4;
      getValidSaveProfileName(asStack_398,lVar3);
      std::string::assign((string *)(this + 0x1c),asStack_398);
      std::string::~string(asStack_398);
      std::string::~string(asStack_3a4);
    }
    lVar4 = std::string::find((string *)(this + 0x1c),"/",0);
    if ((0 < lVar4) && (cVar8 = std::operator==(lVar3 + 0x1c,asStack_47c), cVar8 == '\0')) {
      bVar1 = true;
    }
    lVar4 = std::string::find((string *)(this + 0x1c),"\\",0);
    if ((0 < lVar4) && (cVar8 = std::operator==(lVar3 + 0x1c,asStack_47c), cVar8 == '\0')) {
      bVar1 = true;
    }
    lVar4 = std::string::find((string *)(this + 0x1c),".",0);
    if ((0 < lVar4) && (cVar8 = std::operator==(lVar3 + 0x1c,asStack_47c), cVar8 == '\0')) {
      bVar1 = true;
    }
    lVar4 = std::string::find((string *)(this + 0x1c),"*",0);
    if ((0 < lVar4) && (cVar8 = std::operator==(lVar3 + 0x1c,asStack_47c), cVar8 == '\0')) {
      bVar1 = true;
    }
    lVar4 = std::string::find((string *)(this + 0x1c),"?",0);
    if ((0 < lVar4) && (cVar8 = std::operator==(lVar3 + 0x1c,asStack_47c), cVar8 == '\0')) {
      bVar1 = true;
    }
    lVar4 = std::string::find((string *)(this + 0x1c),"\"",0);
    if ((0 < lVar4) && (cVar8 = std::operator==(lVar3 + 0x1c,asStack_47c), cVar8 == '\0')) {
      bVar1 = true;
    }
    lVar4 = std::string::find((string *)(this + 0x1c),":",0);
    if ((0 < lVar4) && (cVar8 = std::operator==(lVar3 + 0x1c,asStack_47c), cVar8 == '\0')) {
      bVar1 = true;
    }
    lVar4 = std::string::find((string *)(this + 0x1c),"<",0);
    if ((0 < lVar4) && (cVar8 = std::operator==(lVar3 + 0x1c,asStack_47c), cVar8 == '\0')) {
      bVar1 = true;
    }
    lVar4 = std::string::find((string *)(this + 0x1c),">",0);
    if ((0 < lVar4) && (cVar8 = std::operator==(lVar3 + 0x1c,asStack_47c), cVar8 == '\0')) {
      bVar1 = true;
    }
    lVar4 = std::string::find((string *)(this + 0x1c),"|",0);
    if ((0 < lVar4) && (cVar8 = std::operator==(lVar3 + 0x1c,asStack_47c), cVar8 == '\0')) {
      bVar1 = true;
    }
    lVar4 = std::string::find((string *)(this + 0x1c),"\'",0);
    if ((0 < lVar4) && (cVar8 = std::operator==(lVar3 + 0x1c,asStack_47c), cVar8 == '\0')) {
      bVar1 = true;
    }
    lVar4 = std::string::find((string *)(this + 0x1c),";",0);
    if ((0 < lVar4) && (cVar8 = std::operator==(lVar3 + 0x1c,asStack_47c), cVar8 == '\0')) {
      bVar1 = true;
    }
    lVar4 = std::string::find((string *)(this + 0x1c),"!",0);
    if ((0 < lVar4) && (cVar8 = std::operator==(lVar3 + 0x1c,asStack_47c), cVar8 == '\0')) {
      bVar1 = true;
    }
    if (bVar1) {
      *(undefined4 *)(this + 0x2c) = 1;
      std::string::~string(asStack_47c);
      std::string::~string(asStack_488);
    }
    else {
      iVar7 = __ZN4dice4ref217compareIgnoreCaseERKSsS3_(lVar3 + 0x1c,asStack_47c);
      if (iVar7 == 0) {
        std::string::assign((string *)(this + 0x1c),"Custom");
      }
      else {
        std::string::string(asStack_38c,"Default");
        local_5cc = asStack_38c;
        ref2::Locale::getAnsiLocale(asStack_380);
        local_69c = __ZN4dice4ref217compareIgnoreCaseERKSsS3_(lVar3 + 0x1c,asStack_380);
        std::string::~string(asStack_380);
        std::string::~string(asStack_38c);
        if (local_69c == 0) {
          std::string::assign((string *)(this + 0x1c),"Default");
        }
      }
      psVar6 = (string *)Setup::getSettingsPath(setup);
      std::string::string(asStack_470,psVar6);
      Setup::getMyDocumentsFolder(aSStack_464);
      std::operator+(asStack_374,(char *)aSStack_464);
      uVar5 = Setup::getSettingsPath(setup);
      std::operator+(asStack_368,asStack_374,uVar5);
      std::string::assign(asStack_470,asStack_368);
      std::string::~string(asStack_368);
      std::string::~string(asStack_374);
      std::string::~string((string *)aSStack_464);
      std::string::string(asStack_35c,"Settings/Profiles");
      local_5c8 = asStack_35c;
      std::operator+(asStack_350,asStack_470);
      std::string::string(asStack_344,"/");
      local_5c4 = asStack_344;
      std::operator+(asStack_338,asStack_350,local_5c4);
      std::operator+(asStack_458,asStack_338,lVar3 + 0xc);
      std::string::~string(asStack_338);
      std::string::~string(asStack_344);
      std::string::~string(asStack_350);
      std::string::~string(asStack_35c);
      std::string::string(asStack_32c,"Settings/Profiles");
      std::string::string(asStack_320,"/");
      local_5bc = asStack_32c;
      local_5c0 = asStack_320;
      std::operator+(asStack_314,local_5bc);
      std::operator+(asStack_44c,asStack_314,lVar3 + 0x1c);
      std::string::~string(asStack_314);
      std::string::~string(asStack_320);
      std::string::~string(asStack_32c);
      std::string::string(asStack_308,"Settings/Profiles");
      local_5b8 = asStack_308;
      std::operator+(asStack_2fc,asStack_470,local_5b8);
      std::string::string(asStack_2f0,"/");
      local_5b4 = asStack_2f0;
      std::operator+(asStack_2e4,asStack_2fc,local_5b4);
      std::operator+(asStack_440,asStack_2e4,lVar3 + 0x1c);
      std::string::~string(asStack_2e4);
      std::string::~string(asStack_2f0);
      std::string::~string(asStack_2fc);
      std::string::~string(asStack_308);
      cVar8 = (**(code **)(*ref2::io::fileManager + 0x10))(ref2::io::fileManager,asStack_440);
      if (cVar8 == '\0') {
        local_684 = a_Stack_434;
        local_644 = local_684;
        std::__list_deleter<dice::ref2::io::FileInfo,std::allocator<dice::ref2::io::FileInfo>>::
        __list_deleter(local_684);
        (**(code **)(*ref2::io::fileManager + 0x28))
                  (ref2::io::fileManager,asStack_458,0,a_Stack_434);
        Setup::getMyDocumentsFolder(aSStack_428);
        std::string::string(asStack_41c,"/Battlefield 1942/");
        std::operator+(&local_2d8,aSStack_428,asStack_41c);
        if ((longlong)(-(((ulonglong)(byte)local_2d8 << 0x20) >> 0x27) << 0x20) < 0) {
          local_5a8 = local_2d0;
          local_5ac = local_2d0;
        }
        else {
          local_5b0 = auStack_2d7;
          local_5ac = local_5b0;
        }
        local_5a4 = local_5ac;
        _CreateDirectoryA(local_5ac,0);
        std::string::~string(&local_2d8);
        std::operator+(asStack_2cc,aSStack_428,asStack_41c);
        std::operator+(&local_2c0,(char *)asStack_2cc);
        if ((longlong)(-(((ulonglong)(byte)local_2c0 << 0x20) >> 0x27) << 0x20) < 0) {
          local_598 = local_2b8;
          local_59c = local_2b8;
        }
        else {
          local_5a0 = auStack_2bf;
          local_59c = local_5a0;
        }
        local_594 = local_59c;
        _CreateDirectoryA(local_59c,0);
        std::string::~string(&local_2c0);
        std::string::~string(asStack_2cc);
        std::operator+(asStack_2b4,aSStack_428,asStack_41c);
        std::operator+(asStack_2a8,(char *)asStack_2b4);
        uVar5 = Setup::getSettingsPath(setup);
        std::operator+(&local_29c,asStack_2a8,uVar5);
        if ((longlong)(-(((ulonglong)(byte)local_29c << 0x20) >> 0x27) << 0x20) < 0) {
          local_588 = local_294;
          local_58c = local_294;
        }
        else {
          local_590 = auStack_29b;
          local_58c = local_590;
        }
        local_584 = local_58c;
        _CreateDirectoryA(local_58c,0);
        std::string::~string(&local_29c);
        std::string::~string(asStack_2a8);
        std::string::~string(asStack_2b4);
        std::operator+(asStack_290,aSStack_428,asStack_41c);
        std::operator+(asStack_284,(char *)asStack_290);
        uVar5 = Setup::getSettingsPath(setup);
        std::operator+(asStack_278,asStack_284,uVar5);
        std::string::string(asStack_26c,"/Settings/");
        local_580 = asStack_26c;
        std::operator+(&local_260,asStack_278);
        if ((longlong)(-(((ulonglong)(byte)local_260 << 0x20) >> 0x27) << 0x20) < 0) {
          local_574 = local_258;
          local_578 = local_258;
        }
        else {
          local_57c = auStack_25f;
          local_578 = local_57c;
        }
        local_570 = local_578;
        _CreateDirectoryA(local_578,0);
        std::string::~string(&local_260);
        std::string::~string(asStack_26c);
        std::string::~string(asStack_278);
        std::string::~string(asStack_284);
        std::string::~string(asStack_290);
        std::operator+(asStack_254,aSStack_428,asStack_41c);
        std::operator+(asStack_248,(char *)asStack_254);
        uVar5 = Setup::getSettingsPath(setup);
        std::operator+(asStack_23c,asStack_248,uVar5);
        std::string::string(asStack_230,"/Settings/Profiles/");
        local_56c = asStack_230;
        std::operator+(&local_224,asStack_23c);
        if ((longlong)(-(((ulonglong)(byte)local_224 << 0x20) >> 0x27) << 0x20) < 0) {
          local_560 = local_21c;
          local_564 = local_21c;
        }
        else {
          local_568 = auStack_223;
          local_564 = local_568;
        }
        local_55c = local_564;
        _CreateDirectoryA(local_564,0);
        std::string::~string(&local_224);
        std::string::~string(asStack_230);
        std::string::~string(asStack_23c);
        std::string::~string(asStack_248);
        std::string::~string(asStack_254);
        std::operator+(asStack_218,aSStack_428,asStack_41c);
        std::operator+(asStack_20c,(char *)asStack_218);
        uVar5 = Setup::getSettingsPath(setup);
        std::operator+(asStack_200,asStack_20c,uVar5);
        std::operator+(&local_1f4,asStack_200,asStack_44c);
        if ((longlong)(-(((ulonglong)(byte)local_1f4 << 0x20) >> 0x27) << 0x20) < 0) {
          local_550 = local_1ec;
          local_554 = local_1ec;
        }
        else {
          local_558 = auStack_1f3;
          local_554 = local_558;
        }
        local_54c = local_554;
        _CreateDirectoryA(local_554,0);
        std::string::~string(&local_1f4);
        std::string::~string(asStack_200);
        std::string::~string(asStack_20c);
        std::string::~string(asStack_218);
        std::string::~string(asStack_41c);
        std::string::~string((string *)aSStack_428);
        local_548 = auStack_430;
        local_62c = local_42c;
        local_698 = local_42c;
        for (local_6b0 = local_42c; local_68c = auStack_430, local_614 = local_68c,
            local_4f0 = local_68c, local_6b0 != auStack_430;
            local_6b0 = *(undefined1 **)(local_6b0 + 4)) {
          local_544 = (string *)(local_6b0 + 8);
          std::string::string(asStack_98,local_544);
          local_8c = local_6b0[0x14];
          local_88 = *(undefined4 *)(local_6b0 + 0x18);
          local_84 = *(undefined4 *)(local_6b0 + 0x1c);
          local_80 = *(undefined4 *)(local_6b0 + 0x20);
          local_7c = *(undefined4 *)(local_6b0 + 0x24);
          local_78 = *(undefined4 *)(local_6b0 + 0x28);
          local_74 = *(undefined4 *)(local_6b0 + 0x2c);
          local_70 = *(undefined4 *)(local_6b0 + 0x30);
          if (local_8c == '\0') {
            std::operator+(asStack_1e8,(char *)asStack_458);
            std::operator+(asStack_410,asStack_1e8,asStack_98);
            std::string::~string(asStack_1e8);
            std::operator+(asStack_1dc,(char *)asStack_44c);
            std::operator+(asStack_404,asStack_1dc,asStack_98);
            std::string::~string(asStack_1dc);
            ref2::io::File::File(aFStack_6ac);
            std::string::string(asStack_1d0,asStack_404);
            local_540 = asStack_1d0;
            Setup::getValidSaveSettingsDir(asStack_1c4,setup);
            ref2::io::File::open(aFStack_6ac,asStack_1c4,0,2,0);
            std::string::~string(asStack_1c4);
            std::string::~string(asStack_1d0);
            ref2::io::File::close(aFStack_6ac);
            std::string::string(asStack_1b8,asStack_404);
            local_53c = asStack_1b8;
            Setup::getValidSaveSettingsDir(asStack_1ac,setup);
            (**(code **)(*ref2::io::fileManager + 0x1c))
                      (ref2::io::fileManager,asStack_410,asStack_1ac,0);
            std::string::~string(asStack_1ac);
            std::string::~string(asStack_1b8);
            ref2::io::File::~File(aFStack_6ac);
            std::string::~string(asStack_404);
            std::string::~string(asStack_410);
          }
          else {
            ref2::io::File::File(aFStack_6a8);
            std::operator+(asStack_1a0,(char *)asStack_440);
            std::operator+(asStack_194,asStack_1a0,asStack_98);
            cVar8 = ref2::io::File::open(aFStack_6a8,asStack_194,0,2,0);
            std::string::~string(asStack_194);
            std::string::~string(asStack_1a0);
            if (cVar8 == '\0') {
              Setup::getMyDocumentsFolder(aSStack_3f8);
              Setup::getSettingsPath(setup);
              std::operator+((char *)asStack_3ec,(string *)"/Battlefield 1942/");
              std::operator+(asStack_158,aSStack_3f8,asStack_3ec);
              std::operator+(asStack_14c,asStack_158,asStack_44c);
              std::operator+(asStack_140,(char *)asStack_14c);
              std::operator+(&local_134,asStack_140,asStack_98);
              if ((longlong)(-(((ulonglong)(byte)local_134 << 0x20) >> 0x27) << 0x20) < 0) {
                local_520 = local_12c;
                local_524 = local_12c;
              }
              else {
                local_528 = auStack_133;
                local_524 = local_528;
              }
              local_51c = local_524;
              _CreateDirectoryA(local_524,0);
              std::string::~string(&local_134);
              std::string::~string(asStack_140);
              std::string::~string(asStack_14c);
              std::string::~string(asStack_158);
              std::string::~string(asStack_3ec);
              std::string::~string((string *)aSStack_3f8);
            }
            else {
              ref2::io::File::close(aFStack_6a8);
              std::operator+(asStack_188,(char *)asStack_440);
              std::operator+(asStack_17c,asStack_188,asStack_98);
              (**(code **)(*ref2::io::fileManager + 0x14))(ref2::io::fileManager,asStack_17c);
              std::string::~string(asStack_17c);
              std::string::~string(asStack_188);
              std::operator+(asStack_170,(char *)asStack_440);
              std::operator+(&local_164,asStack_170,asStack_98);
              if ((longlong)(-(((ulonglong)(byte)local_164 << 0x20) >> 0x27) << 0x20) < 0) {
                local_530 = local_15c;
                local_534 = local_15c;
              }
              else {
                local_538 = auStack_163;
                local_534 = local_538;
              }
              local_52c = local_534;
              _CreateDirectoryA(local_534,0);
              std::string::~string(&local_164);
              std::string::~string(asStack_170);
            }
            local_680 = a_Stack_3e0;
            local_640 = local_680;
            std::__list_deleter<dice::ref2::io::FileInfo,std::allocator<dice::ref2::io::FileInfo>>::
            __list_deleter(local_680);
            std::operator+(asStack_128,(char *)asStack_458);
            std::operator+(asStack_11c,asStack_128,asStack_98);
            (**(code **)(*ref2::io::fileManager + 0x28))
                      (ref2::io::fileManager,asStack_11c,0,a_Stack_3e0);
            std::string::~string(asStack_11c);
            std::string::~string(asStack_128);
            local_518 = auStack_3dc;
            local_628 = local_3d8;
            local_694 = local_3d8;
            for (local_6a4 = local_3d8; puVar2 = local_6a4, local_690 = auStack_3dc,
                local_624 = local_690, local_508 = local_690, local_6a4 != auStack_3dc;
                local_6a4 = *(undefined1 **)(local_6a4 + 4)) {
              local_514 = (string *)(local_6a4 + 8);
              std::string::string(asStack_6c,local_514);
              local_60 = puVar2[0x14];
              local_5c = *(undefined4 *)(puVar2 + 0x18);
              local_58 = *(undefined4 *)(puVar2 + 0x1c);
              local_54 = *(undefined4 *)(puVar2 + 0x20);
              local_50 = *(undefined4 *)(puVar2 + 0x24);
              local_4c = *(undefined4 *)(puVar2 + 0x28);
              local_48 = *(undefined4 *)(puVar2 + 0x2c);
              local_44 = *(undefined4 *)(puVar2 + 0x30);
              std::operator+(asStack_110,(char *)asStack_458);
              std::operator+(asStack_104,asStack_110,asStack_98);
              std::operator+(asStack_f8,(char *)asStack_104);
              std::operator+(asStack_3d4,asStack_f8,asStack_6c);
              std::string::~string(asStack_f8);
              std::string::~string(asStack_104);
              std::string::~string(asStack_110);
              std::operator+(asStack_ec,(char *)asStack_44c);
              std::operator+(asStack_e0,asStack_ec,asStack_98);
              std::operator+(asStack_d4,(char *)asStack_e0);
              std::operator+(asStack_3c8,asStack_d4,asStack_6c);
              std::string::~string(asStack_d4);
              std::string::~string(asStack_e0);
              std::string::~string(asStack_ec);
              ref2::io::File::File(aFStack_6a0);
              std::string::string(asStack_c8,asStack_3c8);
              local_510 = asStack_c8;
              Setup::getValidSaveSettingsDir(asStack_bc,setup,local_510);
              ref2::io::File::open(aFStack_6a0,asStack_bc,0,2,0);
              std::string::~string(asStack_bc);
              std::string::~string(asStack_c8);
              ref2::io::File::close(aFStack_6a0);
              std::string::string(asStack_b0,asStack_3c8);
              local_50c = asStack_b0;
              Setup::getValidSaveSettingsDir(asStack_a4,setup);
              (**(code **)(*ref2::io::fileManager + 0x1c))
                        (ref2::io::fileManager,asStack_3d4,asStack_a4,0);
              std::string::~string(asStack_a4);
              std::string::~string(asStack_b0);
              ref2::io::File::~File(aFStack_6a0);
              std::string::~string(asStack_3c8);
              std::string::~string(asStack_3d4);
              std::string::~string(asStack_6c);
            }
            local_618 = auStack_3dc;
            local_4f8 = auStack_3dc;
            local_500 = &local_618;
            local_4fc = &local_618;
            local_4f4 = &local_61c;
            local_604 = local_3d8;
            local_61c = local_3d8;
            local_600 = local_618;
            local_504 = local_618;
            std::__list_deleter<dice::ref2::io::FileInfo,std::allocator<dice::ref2::io::FileInfo>>::
            erase(auStack_620,a_Stack_3e0,local_4f4);
            ref2::io::File::~File(aFStack_6a8);
          }
          std::string::~string(asStack_98);
        }
        local_608 = auStack_430;
        local_4e8 = &local_608;
        local_4e4 = &local_60c;
        local_5fc = local_42c;
        local_60c = local_42c;
        local_5f8 = local_608;
        local_4ec = local_608;
        std::__list_deleter<dice::ref2::io::FileInfo,std::allocator<dice::ref2::io::FileInfo>>::
        erase(auStack_610,a_Stack_434,local_4e4);
      }
      saveProfile(this);
      if (*(int *)(this + 0x40) != -1) {
        local_678 = *(undefined4 *)(this + 0x40);
        local_63c = menuManager;
        local_67c = *(int *)(menuManager + 0x10);
        *(undefined4 *)(local_67c + 0x2c) = local_678;
        local_4e0 = local_67c;
        local_4dc = local_67c;
      }
      if (*(int *)(this + 0x3c) != -1) {
        local_670 = *(undefined4 *)(this + 0x3c);
        local_638 = menuManager;
        local_674 = *(int *)(menuManager + 0x10);
        *(undefined4 *)(local_674 + 0x24) = local_670;
        local_4d8 = local_674;
        local_4d4 = local_674;
      }
      if (*(int *)(this + 0x44) != -1) {
        local_66c = *(int *)(menuManager + 0x14);
        local_634 = menuManager;
        *(byte *)(local_66c + 0x11) =
             (byte)((byte)(-(ulonglong)*(uint *)(this + 0x44) >> 0x18) |
                   (byte)(*(uint *)(this + 0x44) >> 0x18)) >> 7;
        local_4d0 = local_66c;
        local_4cc = local_66c;
      }
      if (*(int *)(this + 0x48) != -1) {
        local_664 = *(undefined4 *)(this + 0x48);
        local_668 = *(int *)(menuManager + 0x14);
        local_630 = menuManager;
        *(undefined4 *)(local_668 + 0xc) = local_664;
        local_4c8 = local_668;
        local_4c4 = local_668;
      }
      initProfile(this);
      this[0x30] = (Profile)0x0;
      local_660 = menuManager;
      local_4c0 = *(SoundOptions **)(menuManager + 0x10);
      local_4bc = local_4c0;
      SoundOptions::saveSoundOptionsFromCode(local_4c0);
      local_4b8 = *(VideoOptions **)(menuManager + 0x14);
      local_65c = menuManager;
      local_4b4 = local_4b8;
      VideoOptions::saveVideoOptionsFromCode(local_4b8);
      *(undefined4 *)(this + 0x34) = 0;
      local_654 = *(int *)(menuManager + 0x2c);
      local_658 = menuManager;
      local_4a8 = *(CampaignMenu **)(local_654 + 8);
      local_4b0 = local_654;
      local_4ac = local_654;
      local_4a4 = local_4a8;
      CampaignMenu::initCampaign(local_4a8);
      local_650 = menuManager;
      local_64c = *(int *)(menuManager + 0x2c);
      local_498 = *(CampaignMenu **)(local_64c + 8);
      local_4a0 = local_64c;
      local_49c = local_64c;
      local_494 = local_498;
      CampaignMenu::selectCampaign(local_498);
      if (bfMenu[0x1f0] != (BfMenu)0x0) {
        local_648 = menuManager;
        local_490 = *(InternetMenu **)(menuManager + 0x24);
        local_48c = local_490;
        InternetMenu::reloadInternetJoin(local_490);
      }
      BfMenu::playMenuOk(bfMenu);
      std::string::~string(asStack_440);
      std::string::~string(asStack_44c);
      std::string::~string(asStack_458);
      std::string::~string(asStack_470);
      std::string::~string(asStack_47c);
      std::string::~string(asStack_488);
    }
  }
  return 1;
}


