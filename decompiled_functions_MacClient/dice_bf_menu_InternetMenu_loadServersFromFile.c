/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::InternetMenu::loadServersFromFile
 * Entry: 004bb4cc
 * Naming: semantic
 */


/* dice::bf::menu::InternetMenu::loadServersFromFile(std::string, std::map<std::pair<std::string,
   int>, dice::bf::menu::MenuServer*, std::less<dice::bf::menu::MenuServer>,
   std::allocator<std::pair<std::string, int><dice::bf::menu::MenuServer const, std::less> > >&) */

undefined1 __thiscall
dice::bf::menu::InternetMenu::loadServersFromFile
          (InternetMenu *this,string *param_2,
          __tree_deleter<std::pair<std::pair<std::string,int>const,unsigned_long>,std::__base_value_compare<std::pair<std::string,int>const,unsigned_long,std::less<std::pair<std::string,int>const>>,std::allocator<std::__base_value_compare>>
          *param_3)

{
  JoinMatchmaking *this_00;
  MenuServer *pMVar1;
  char cVar6;
  ulonglong uVar2;
  int iVar4;
  undefined4 uVar5;
  ulonglong uVar3;
  undefined1 uVar7;
  InternetMenu *pIStack00000018;
  string *psStack0000001c;
  __tree_deleter<std::pair<std::pair<std::string,int>const,unsigned_long>,std::__base_value_compare<std::pair<std::string,int>const,unsigned_long,std::less<std::pair<std::string,int>const>>,std::allocator<std::__base_value_compare>>
  *p_Stack00000020;
  File aFStack_36c [4];
  uint local_368;
  ServerData *local_364;
  MenuServer *local_360;
  char *local_35c;
  int local_358;
  JoinMatchmaking *local_354;
  JoinMatchmaking *local_350;
  string *local_34c;
  string *local_348;
  string *local_344;
  string *local_340;
  string *local_33c;
  string *local_338;
  string *local_334;
  string *local_330;
  string *local_32c;
  string *local_328;
  string *local_324;
  string *local_320;
  string *local_31c;
  string *local_318;
  string *local_314;
  string *local_310;
  string *local_30c;
  string *local_308;
  string *local_304;
  string *local_300;
  string *local_2fc;
  pair *local_2f8;
  __base_value_compare *local_2f4;
  string *local_2f0;
  string *local_2ec;
  string *local_2e8;
  char *local_2e0;
  int local_2dc;
  string asStack_2d8 [12];
  string asStack_2cc [12];
  string asStack_2c0 [12];
  string asStack_2b4 [12];
  string asStack_2a8 [12];
  string asStack_29c [12];
  string asStack_290 [12];
  string asStack_284 [12];
  string asStack_278 [12];
  string asStack_26c [12];
  string asStack_260 [12];
  string asStack_254 [12];
  string asStack_248 [12];
  string asStack_23c [12];
  string asStack_230 [12];
  string asStack_224 [12];
  string asStack_218 [12];
  string asStack_20c [12];
  string asStack_200 [12];
  string asStack_1f4 [12];
  string asStack_1e8 [12];
  string asStack_1dc [12];
  string asStack_1d0 [12];
  int local_1c4;
  string asStack_1c0 [12];
  string asStack_1b4 [12];
  string asStack_1a8 [12];
  char acStack_19c [128];
  char acStack_11c [16];
  char acStack_10c [8];
  char acStack_104 [8];
  char acStack_fc [64];
  char acStack_bc [4];
  char acStack_b8 [4];
  char acStack_b4 [16];
  char acStack_a4 [8];
  char acStack_9c [2];
  char acStack_9a [8];
  char acStack_92 [2];
  char acStack_90 [2];
  char acStack_8e [2];
  char acStack_8c [2];
  char acStack_8a [16];
  char acStack_7a [2];
  char acStack_78 [16];
  char acStack_68 [8];
  char acStack_60 [16];
  char acStack_50 [80];
  
  this_00 = *(JoinMatchmaking **)(multiplayerLobby + 4);
  if (this_00 == (JoinMatchmaking *)0x0) {
    uVar7 = 0;
  }
  else {
    pIStack00000018 = this;
    psStack0000001c = param_2;
    p_Stack00000020 = param_3;
    local_354 = this_00;
    local_350 = this_00;
    ref2::io::File::File(aFStack_36c);
    std::string::string(asStack_2d8,psStack0000001c);
    local_34c = asStack_2d8;
    Setup::getValidSaveSettingsDir(asStack_2cc,setup);
    cVar6 = ref2::io::File::open(aFStack_36c,asStack_2cc,2,0,0);
    std::string::~string(asStack_2cc);
    std::string::~string(asStack_2d8);
    if (cVar6 == '\0') {
      ref2::io::File::~File(aFStack_36c);
      uVar7 = 0;
    }
    else {
      uVar2 = ref2::io::File::getSize(aFStack_36c);
      if (uVar2 == ((uVar2 & 0xffffffff) / 0x14e) * 0x14e) {
        for (uVar2 = 0; uVar3 = ref2::io::File::getSize(aFStack_36c),
            (uVar2 & 0xffffffff) < (uVar3 & 0xffffffff) / 0x14e; uVar2 = uVar2 + 1) {
          ref2::io::File::read(aFStack_36c,(uint)acStack_19c);
          local_360 = operator_new(0x104);
          pMVar1 = local_360;
          if (local_360 != (MenuServer *)0x0) {
            std::string::string(asStack_2c0,acStack_50);
            local_348 = asStack_2c0;
            std::string::string(asStack_2b4,acStack_60);
            local_344 = asStack_2b4;
            std::string::string(asStack_2a8,acStack_68);
            local_340 = asStack_2a8;
            std::string::string(asStack_29c,acStack_78);
            local_33c = asStack_29c;
            std::string::string(asStack_290,acStack_8a);
            local_338 = asStack_290;
            std::string::string(asStack_284,acStack_7a);
            local_334 = asStack_284;
            std::string::string(asStack_278,acStack_8c);
            local_330 = asStack_278;
            std::string::string(asStack_26c,acStack_8e);
            local_32c = asStack_26c;
            std::string::string(asStack_260,acStack_90);
            local_328 = asStack_260;
            std::string::string(asStack_254,acStack_92);
            local_324 = asStack_254;
            std::string::string(asStack_248,acStack_9a);
            local_320 = asStack_248;
            std::string::string(asStack_23c,acStack_9c);
            local_31c = asStack_23c;
            std::string::string(asStack_230,acStack_a4);
            local_318 = asStack_230;
            std::string::string(asStack_224,acStack_b4);
            local_314 = asStack_224;
            std::string::string(asStack_218,acStack_b8);
            local_310 = asStack_218;
            std::string::string(asStack_20c,acStack_bc);
            local_30c = asStack_20c;
            std::string::string(asStack_200,acStack_fc);
            local_308 = asStack_200;
            std::string::string(asStack_1f4,acStack_10c);
            local_304 = asStack_1f4;
            std::string::string(asStack_1e8,acStack_11c);
            local_300 = asStack_1e8;
            std::string::string(asStack_1dc,acStack_19c);
            local_2fc = asStack_1dc;
            iVar4 = _atoi(acStack_104);
            MenuServer::MenuServer
                      (local_360,local_2fc,local_300,local_304,iVar4,local_308,local_30c,local_310);
            pMVar1 = local_360;
            std::string::~string(asStack_1dc);
            std::string::~string(asStack_1e8);
            std::string::~string(asStack_1f4);
            std::string::~string(asStack_200);
            std::string::~string(asStack_20c);
            std::string::~string(asStack_218);
            std::string::~string(asStack_224);
            std::string::~string(asStack_230);
            std::string::~string(asStack_23c);
            std::string::~string(asStack_248);
            std::string::~string(asStack_254);
            std::string::~string(asStack_260);
            std::string::~string(asStack_26c);
            std::string::~string(asStack_278);
            std::string::~string(asStack_284);
            std::string::~string(asStack_290);
            std::string::~string(asStack_29c);
            std::string::~string(asStack_2a8);
            std::string::~string(asStack_2b4);
            std::string::~string(asStack_2c0);
          }
          *(undefined4 *)(pMVar1 + 0x100) = 0xffffffff;
          local_358 = _atoi(acStack_10c);
          local_35c = acStack_11c;
          local_2e0 = local_35c;
          local_2dc = local_358;
          std::string::string(asStack_1d0,local_35c);
          local_2f8 = (pair *)asStack_1d0;
          local_1c4 = local_2dc;
          local_2f4 = std::
                      __tree_deleter<std::pair<std::pair<std::string,int>const,unsigned_long>,std::__base_value_compare<std::pair<std::string,int>const,unsigned_long,std::less<std::pair<std::string,int>const>>,std::allocator<std::__base_value_compare>>
                      ::find_or_insert<std::pair<std::string,int>const,unsigned_long>
                                (p_Stack00000020,local_2f8);
          *(MenuServer **)(local_2f4 + 0x10) = pMVar1;
          std::string::~string(asStack_1d0);
          local_368 = _atoi(acStack_104);
          std::string::string(asStack_1c0,acStack_11c);
          local_2f0 = asStack_1c0;
          uVar5 = matchmaking::JoinMatchmaking::getServer(this_00,local_2f0,local_368);
          std::string::~string(asStack_1c0);
          if ((char)((ulonglong)(LZCOUNT(uVar5) << 0x20) >> 0x25) != '\0') {
            std::string::string(asStack_1b4,"gamespy");
            std::string::string(asStack_1a8,acStack_11c);
            local_2ec = asStack_1a8;
            local_2e8 = asStack_1b4;
            local_364 = (ServerData *)
                        matchmaking::JoinMatchmaking::createServer
                                  (this_00,local_2e8,0,local_2ec,local_368,0);
            std::string::~string(asStack_1a8);
            std::string::~string(asStack_1b4);
            matchmaking::ServerData::addData(local_364,1,"hostport",acStack_10c);
          }
        }
        ServerInfo::updatePlayersAndServerCount(*(ServerInfo **)(pIStack00000018 + 8));
        ref2::io::File::close(aFStack_36c);
        ref2::io::File::~File(aFStack_36c);
        uVar7 = 1;
      }
      else {
        ref2::io::File::~File(aFStack_36c);
        uVar7 = 0;
      }
    }
  }
  return uVar7;
}


