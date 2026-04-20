/*
 * Program: Battlefield 1942
 * Function: dice::bf::Setup::start
 * Entry: 005cff98
 * Naming: semantic
 */


/* dice::bf::Setup::start(std::string const&) */

undefined8 __thiscall dice::bf::Setup::start(Setup *this,string *param_1)

{
  undefined1 *puVar1;
  bool bVar2;
  ulonglong uVar3;
  undefined1 *puVar4;
  Setup *pSVar5;
  Setup *pSVar17;
  char cVar11;
  string *this_00;
  int iVar6;
  int iVar7;
  char *pcVar8;
  int iVar9;
  undefined4 uVar10;
  undefined8 uVar12;
  undefined8 uVar13;
  bool bVar14;
  longlong lVar15;
  undefined8 uVar16;
  undefined1 auStack_420 [4];
  undefined1 *local_41c;
  undefined1 *local_418;
  undefined1 auStack_414 [4];
  undefined1 *local_410;
  undefined1 *local_40c;
  undefined1 auStack_408 [4];
  undefined1 *local_404;
  undefined1 *local_400;
  undefined1 auStack_3fc [4];
  undefined1 *local_3f8;
  undefined1 *local_3f4;
  undefined1 auStack_3f0 [4];
  undefined1 *local_3ec;
  undefined1 *local_3e8;
  undefined1 auStack_3e4 [4];
  undefined1 *local_3e0;
  undefined1 *local_3dc;
  undefined1 auStack_3d8 [4];
  undefined1 *local_3d4;
  undefined1 *local_3d0;
  undefined1 auStack_3cc [4];
  undefined1 *local_3c8;
  undefined1 *local_3c4;
  undefined1 auStack_3c0 [4];
  undefined1 *local_3bc;
  undefined1 *local_3b8 [2];
  map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>>
  amStack_3b0 [12];
  undefined1 local_3a4;
  undefined1 auStack_3a0 [4];
  undefined1 auStack_39c [4];
  undefined1 *local_398;
  undefined4 local_394;
  uint local_390;
  undefined4 local_38c;
  undefined4 local_388;
  undefined4 local_384;
  undefined4 local_380;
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
  string asStack_2c8 [12];
  string asStack_2bc [12];
  string asStack_2b0 [12];
  string asStack_2a4 [12];
  string asStack_298 [12];
  string asStack_28c [12];
  string asStack_280 [12];
  string asStack_274 [12];
  string asStack_268 [12];
  string asStack_25c [12];
  string asStack_250 [12];
  string asStack_244 [12];
  string asStack_238 [12];
  string asStack_22c [12];
  string asStack_220 [12];
  string asStack_214 [12];
  string asStack_208 [12];
  string asStack_1fc [12];
  string asStack_1f0 [12];
  string asStack_1e4 [12];
  string asStack_1d8 [12];
  string asStack_1cc [12];
  string asStack_1c0 [12];
  string asStack_1b4 [12];
  string asStack_1a8 [12];
  string asStack_19c [12];
  string asStack_190 [12];
  string asStack_184 [12];
  string asStack_178 [12];
  string asStack_16c [12];
  string asStack_160 [12];
  string asStack_154 [12];
  string asStack_148 [12];
  string asStack_13c [12];
  string asStack_130 [12];
  string asStack_124 [12];
  string asStack_118 [12];
  string asStack_10c [12];
  string asStack_100 [12];
  string asStack_f4 [12];
  Debug aDStack_e8 [32];
  ostream aoStack_c8 [200];
  
  lVar15 = (longlong)(int)param_1;
  _pSVar17 = (Setup *)(longlong)(int)this;
  storePidToFile(_pSVar17,0);
  std::string::assign((string *)(this + 0xcc),(string *)lVar15);
  uVar3 = (ulonglong)*(byte *)lVar15;
  if ((uVar3 << 0x20) >> 0x27 == 0) {
    uVar3 = uVar3 & 0x7f;
  }
  else {
    uVar3 = (ulonglong)*(uint *)((byte *)lVar15 + 4);
  }
  if (uVar3 != 0) {
    std::map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>>::map
              (amStack_3b0);
    local_3a4 = 0x2b;
    std::string::string(asStack_37c,"restart");
    SimpleParser::add((SimpleParser *)amStack_3b0,0,asStack_37c);
    std::string::~string(asStack_37c);
    std::string::string(asStack_370,"dedicated");
    SimpleParser::add((SimpleParser *)amStack_3b0,1,asStack_370);
    std::string::~string(asStack_370);
    std::string::string(asStack_364,"makeArchive");
    SimpleParser::add((SimpleParser *)amStack_3b0,2,asStack_364);
    std::string::~string(asStack_364);
    std::string::string(asStack_358,"writeExeCrc");
    SimpleParser::add((SimpleParser *)amStack_3b0,3,asStack_358);
    std::string::~string(asStack_358);
    std::string::string(asStack_34c,"restoreFolder");
    SimpleParser::add((SimpleParser *)amStack_3b0,4,asStack_34c);
    std::string::~string(asStack_34c);
    std::string::string(asStack_340,"exeInfo");
    SimpleParser::add((SimpleParser *)amStack_3b0,5,asStack_340);
    std::string::~string(asStack_340);
    std::string::string(asStack_334,"joinServer");
    SimpleParser::add((SimpleParser *)amStack_3b0,6,asStack_334);
    std::string::~string(asStack_334);
    std::string::string(asStack_328,"isInternet");
    SimpleParser::add((SimpleParser *)amStack_3b0,7,asStack_328);
    std::string::~string(asStack_328);
    std::string::string(asStack_31c,"playerName");
    SimpleParser::add((SimpleParser *)amStack_3b0,8,asStack_31c);
    std::string::~string(asStack_31c);
    std::string::string(asStack_310,"password");
    SimpleParser::add((SimpleParser *)amStack_3b0,9,asStack_310);
    std::string::~string(asStack_310);
    std::string::string(asStack_304,"checkForAvailablePatch");
    SimpleParser::add((SimpleParser *)amStack_3b0,10,asStack_304);
    std::string::~string(asStack_304);
    std::string::string(asStack_2f8,"checkForPatch");
    SimpleParser::add((SimpleParser *)amStack_3b0,0xb,asStack_2f8);
    std::string::~string(asStack_2f8);
    std::string::string(asStack_2ec,"hostServer");
    SimpleParser::add((SimpleParser *)amStack_3b0,0xc,asStack_2ec);
    std::string::~string(asStack_2ec);
    std::string::string(asStack_2e0,"continueSkirmish");
    SimpleParser::add((SimpleParser *)amStack_3b0,0xd,asStack_2e0);
    std::string::~string(asStack_2e0);
    std::string::string(asStack_2d4,"goToInterface");
    SimpleParser::add((SimpleParser *)amStack_3b0,0xe,asStack_2d4);
    std::string::~string(asStack_2d4);
    std::string::string(asStack_2c8,"continueCampaign");
    SimpleParser::add((SimpleParser *)amStack_3b0,0xf,asStack_2c8);
    std::string::~string(asStack_2c8);
    std::string::string(asStack_2bc,"campaignProfile");
    SimpleParser::add((SimpleParser *)amStack_3b0,0x10,asStack_2bc);
    std::string::~string(asStack_2bc);
    std::string::string(asStack_2b0,"campaignId");
    SimpleParser::add((SimpleParser *)amStack_3b0,0x11,asStack_2b0);
    std::string::~string(asStack_2b0);
    std::string::string(asStack_2a4,"newCampaign");
    SimpleParser::add((SimpleParser *)amStack_3b0,0x12,asStack_2a4);
    std::string::~string(asStack_2a4);
    std::string::string(asStack_298,"config");
    SimpleParser::add((SimpleParser *)amStack_3b0,0x13,asStack_298);
    std::string::~string(asStack_298);
    std::string::string(asStack_28c,"game");
    SimpleParser::add((SimpleParser *)amStack_3b0,0x14,asStack_28c);
    std::string::~string(asStack_28c);
    std::string::string(asStack_280,"reconnectPassword");
    SimpleParser::add((SimpleParser *)amStack_3b0,0x15,asStack_280);
    std::string::~string(asStack_280);
    std::string::string(asStack_274,"reconnectSlots");
    SimpleParser::add((SimpleParser *)amStack_3b0,0x16,asStack_274);
    std::string::~string(asStack_274);
    std::string::string(asStack_268,"NoDll");
    SimpleParser::add((SimpleParser *)amStack_3b0,0x17,asStack_268);
    std::string::~string(asStack_268);
    std::string::string(asStack_25c,"getExeCRC");
    SimpleParser::add((SimpleParser *)amStack_3b0,0x18,asStack_25c);
    std::string::~string(asStack_25c);
    std::string::string(asStack_250,"getContentCRC");
    SimpleParser::add((SimpleParser *)amStack_3b0,0x1d,asStack_250);
    std::string::~string(asStack_250);
    std::string::string(asStack_244,"gamePlayMode");
    SimpleParser::add((SimpleParser *)amStack_3b0,0x1e,asStack_244);
    std::string::~string(asStack_244);
    std::string::string(asStack_238,"level");
    SimpleParser::add((SimpleParser *)amStack_3b0,0x1f,asStack_238);
    std::string::~string(asStack_238);
    std::string::string(asStack_22c,"generateMapListForCrcContent");
    SimpleParser::add((SimpleParser *)amStack_3b0,0x20,asStack_22c);
    std::string::~string(asStack_22c);
    std::string::string(asStack_220,"statusMonitor");
    SimpleParser::add((SimpleParser *)amStack_3b0,0x21,asStack_220);
    std::string::~string(asStack_220);
    std::string::string(asStack_214,"overlayPath");
    SimpleParser::add((SimpleParser *)amStack_3b0,0x22,asStack_214);
    std::string::~string(asStack_214);
    std::string::string(asStack_208,"priorityDaemon");
    SimpleParser::add((SimpleParser *)amStack_3b0,0x23,asStack_208);
    std::string::~string(asStack_208);
    std::string::string(asStack_1fc,"traceTerrainShadows");
    SimpleParser::add((SimpleParser *)amStack_3b0,0x19,asStack_1fc);
    std::string::~string(asStack_1fc);
    std::string::string(asStack_1f0,"mergeTerrainShadows");
    SimpleParser::add((SimpleParser *)amStack_3b0,0x1a,asStack_1f0);
    std::string::~string(asStack_1f0);
    std::string::string(asStack_1e4,"traceObjectShadows");
    SimpleParser::add((SimpleParser *)amStack_3b0,0x1b,asStack_1e4);
    std::string::~string(asStack_1e4);
    std::string::string(asStack_1d8,"workingFolder");
    SimpleParser::add((SimpleParser *)amStack_3b0,0x1c,asStack_1d8);
    std::string::~string(asStack_1d8);
    local_3a4 = 0x2b;
    __ZNSt14__list_deleterISt4pairIiSsESaIS2_EEC2Ev(auStack_3a0);
    cVar11 = __ZN4dice2bf12SimpleParser11parseStringERKSsRSt4listISt4pairIiSsESaIS7_EE
                       (amStack_3b0,lVar15,auStack_3a0);
    if (cVar11 != '\0') {
      local_394 = 0;
      local_390 = 0;
      uVar13 = 0;
      local_38c = 0;
      bVar14 = false;
      bVar2 = false;
      local_388 = 0;
      iVar6 = -1;
      lVar15 = 0;
      local_384 = 0;
      iVar7 = -1;
      uVar16 = 0;
      local_380 = 0;
      *(undefined4 *)(this + 0x58c) = 0;
      uVar12 = 0x39;
      for (puVar1 = local_398; puVar1 != auStack_39c; puVar1 = *(undefined1 **)(puVar1 + 4)) {
        this_00 = (string *)(puVar1 + 0xc);
        switch(*(undefined4 *)(puVar1 + 8)) {
        case 0:
          iVar9 = std::string::compare(this_00,"1");
          if (iVar9 == 0) {
            this[0x9c] = (Setup)0x1;
          }
          break;
        case 1:
          iVar9 = std::string::compare(this_00,"1");
          if (iVar9 == 0) {
            this[0x2c2] = (Setup)0x1;
          }
          break;
        case 2:
          makeArchive((string *)this);
          std::string::~string((string *)&local_388);
          std::string::~string((string *)&local_394);
          local_41c = local_398;
          local_418 = auStack_39c;
          __ZNSt14__list_deleterISt4pairIiSsESaIS2_EE5eraseENS4_16generic_iteratorILu7__bool80EEES6_
                    (auStack_420,auStack_3a0,&local_41c,&local_418);
          std::
          __tree_deleter<std::pair<int_const,std::string>,std::__map_do_transform<int,std::string,std::less<int>,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
          ::~__tree_deleter((__tree_deleter<std::pair<int_const,std::string>,std::__map_do_transform<int,std::string,std::less<int>,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
                             *)amStack_3b0);
          return 1;
        case 3:
          writeExeCrc((string *)this);
          std::string::~string((string *)&local_388);
          std::string::~string((string *)&local_394);
          local_410 = local_398;
          local_40c = auStack_39c;
          __ZNSt14__list_deleterISt4pairIiSsESaIS2_EE5eraseENS4_16generic_iteratorILu7__bool80EEES6_
                    (auStack_414,auStack_3a0,&local_410,&local_40c);
          std::
          __tree_deleter<std::pair<int_const,std::string>,std::__map_do_transform<int,std::string,std::less<int>,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
          ::~__tree_deleter((__tree_deleter<std::pair<int_const,std::string>,std::__map_do_transform<int,std::string,std::less<int>,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
                             *)amStack_3b0);
          return 1;
        case 4:
          restoreFolder(this,this_00);
          std::string::~string((string *)&local_388);
          std::string::~string((string *)&local_394);
          local_404 = local_398;
          local_400 = auStack_39c;
          __ZNSt14__list_deleterISt4pairIiSsESaIS2_EE5eraseENS4_16generic_iteratorILu7__bool80EEES6_
                    (auStack_408,auStack_3a0,&local_404,&local_400);
          std::
          __tree_deleter<std::pair<int_const,std::string>,std::__map_do_transform<int,std::string,std::less<int>,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
          ::~__tree_deleter((__tree_deleter<std::pair<int_const,std::string>,std::__map_do_transform<int,std::string,std::less<int>,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
                             *)amStack_3b0);
          return 1;
        case 5:
          getExeInfo();
          std::string::~string((string *)&local_388);
          std::string::~string((string *)&local_394);
          local_3f8 = local_398;
          local_3f4 = auStack_39c;
          __ZNSt14__list_deleterISt4pairIiSsESaIS2_EE5eraseENS4_16generic_iteratorILu7__bool80EEES6_
                    (auStack_3fc,auStack_3a0,&local_3f8,&local_3f4);
          std::
          __tree_deleter<std::pair<int_const,std::string>,std::__map_do_transform<int,std::string,std::less<int>,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
          ::~__tree_deleter((__tree_deleter<std::pair<int_const,std::string>,std::__map_do_transform<int,std::string,std::less<int>,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
                             *)amStack_3b0);
          return 1;
        case 6:
          std::string::assign((string *)&local_394,this_00);
          break;
        case 7:
          iVar9 = std::string::compare(this_00,"1");
          if (iVar9 == 0) {
            uVar13 = 1;
          }
          break;
        case 8:
          std::string::assign((string *)(this + 0x2c4),this_00);
          break;
        case 9:
          std::string::assign((string *)(this + 0x2d0),this_00);
          break;
        case 10:
          iVar9 = std::string::compare(this_00,"1");
          if (iVar9 == 0) {
            checkForAvailablePatch();
                    /* WARNING: Subroutine does not return */
            _exit(0);
          }
          break;
        case 0xb:
          iVar9 = std::string::compare(this_00,"1");
          if (iVar9 == 0) {
            checkForPatch(this);
                    /* WARNING: Subroutine does not return */
            _exit(0);
          }
          break;
        case 0xc:
          iVar9 = std::string::compare(this_00,"1");
          if (iVar9 == 0) {
            bVar14 = true;
          }
          break;
        case 0xd:
          iVar9 = std::string::compare(this_00,"1");
          if (iVar9 == 0) {
            bVar2 = true;
          }
          break;
        case 0xe:
          if (((ulonglong)(byte)*this_00 << 0x20) >> 0x27 == 0) {
            pcVar8 = puVar1 + 0xd;
          }
          else {
            pcVar8 = *(char **)(puVar1 + 0x14);
          }
          iVar6 = _atoi(pcVar8);
          break;
        case 0xf:
          iVar9 = std::string::compare(this_00,"1");
          if (iVar9 == 0) {
            lVar15 = 1;
          }
          break;
        case 0x10:
          std::string::assign((string *)&local_388,this_00);
          break;
        case 0x11:
          if (((ulonglong)(byte)*this_00 << 0x20) >> 0x27 == 0) {
            pcVar8 = puVar1 + 0xd;
          }
          else {
            pcVar8 = *(char **)(puVar1 + 0x14);
          }
          iVar7 = _atoi(pcVar8);
          break;
        case 0x12:
          iVar9 = std::string::compare(this_00,"1");
          if (iVar9 == 0) {
            uVar16 = 1;
          }
          break;
        case 0x13:
          std::string::assign((string *)(this + 0x350),this_00);
          break;
        case 0x14:
          uVar3 = (ulonglong)(LZCOUNT((uint)((byte)*this_00 >> 7)) << 0x20) >> 0x25;
          if (uVar3 == 0) {
            pcVar8 = *(char **)(puVar1 + 0x14);
          }
          else {
            pcVar8 = puVar1 + 0xd;
          }
          if (*pcVar8 == 'X') {
LAB_005d0968:
            if (uVar3 == 0) {
              puVar4 = *(undefined1 **)(puVar1 + 0x14);
            }
            else {
              puVar4 = puVar1 + 0xd;
            }
            if (puVar4[1] != 'P') {
              if (uVar3 == 0) {
                puVar4 = *(undefined1 **)(puVar1 + 0x14);
              }
              else {
                puVar4 = puVar1 + 0xd;
              }
              if (puVar4[1] != 'p') goto LAB_005d0b3c;
            }
            if (uVar3 == 0) {
              puVar4 = *(undefined1 **)(puVar1 + 0x14);
            }
            else {
              puVar4 = puVar1 + 0xd;
            }
            if (puVar4[2] != 'A') {
              if (uVar3 == 0) {
                puVar4 = *(undefined1 **)(puVar1 + 0x14);
              }
              else {
                puVar4 = puVar1 + 0xd;
              }
              if (puVar4[2] != 'a') goto LAB_005d0b3c;
            }
            if (uVar3 == 0) {
              puVar4 = *(undefined1 **)(puVar1 + 0x14);
            }
            else {
              puVar4 = puVar1 + 0xd;
            }
            if (puVar4[3] != 'C') {
              if (uVar3 == 0) {
                puVar4 = *(undefined1 **)(puVar1 + 0x14);
              }
              else {
                puVar4 = puVar1 + 0xd;
              }
              if (puVar4[3] != 'c') goto LAB_005d0b3c;
            }
            if (uVar3 == 0) {
              puVar4 = *(undefined1 **)(puVar1 + 0x14);
            }
            else {
              puVar4 = puVar1 + 0xd;
            }
            if (puVar4[4] != 'K') {
              if (uVar3 == 0) {
                puVar4 = *(undefined1 **)(puVar1 + 0x14);
              }
              else {
                puVar4 = puVar1 + 0xd;
              }
              if (puVar4[4] != 'k') goto LAB_005d0b3c;
            }
            if (uVar3 == 0) {
              puVar4 = *(undefined1 **)(puVar1 + 0x14);
            }
            else {
              puVar4 = puVar1 + 0xd;
            }
            if (puVar4[5] != '2') goto LAB_005d0b3c;
            if (((ulonglong)(byte)this[0x504] << 0x20) >> 0x27 == 0) {
              pSVar5 = this + 0x505;
            }
            else {
              pSVar5 = *(Setup **)(this + 0x50c);
            }
            *pSVar5 = (Setup)0x42;
            if (((ulonglong)(byte)this[0x504] << 0x20) >> 0x27 == 0) {
              pSVar5 = this + 0x505;
            }
            else {
              pSVar5 = *(Setup **)(this + 0x50c);
            }
            pSVar5[1] = (Setup)0x46;
            if (((ulonglong)(byte)this[0x504] << 0x20) >> 0x27 == 0) {
              pSVar5 = this + 0x505;
            }
            else {
              pSVar5 = *(Setup **)(this + 0x50c);
            }
            pSVar5[2] = (Setup)0x31;
            if (((ulonglong)(byte)this[0x504] << 0x20) >> 0x27 == 0) {
              pSVar5 = this + 0x505;
            }
            else {
              pSVar5 = *(Setup **)(this + 0x50c);
            }
            pSVar5[3] = SUB81(uVar12,0);
            if (((ulonglong)(byte)this[0x504] << 0x20) >> 0x27 == 0) {
              pSVar5 = this + 0x505;
            }
            else {
              pSVar5 = *(Setup **)(this + 0x50c);
            }
            pSVar5[4] = (Setup)0x34;
            if (((ulonglong)(byte)this[0x504] << 0x20) >> 0x27 == 0) {
              pSVar5 = this + 0x505;
            }
            else {
              pSVar5 = *(Setup **)(this + 0x50c);
            }
            pSVar5[5] = (Setup)0x32;
          }
          else {
            if (uVar3 == 0) {
              pcVar8 = *(char **)(puVar1 + 0x14);
            }
            else {
              pcVar8 = puVar1 + 0xd;
            }
            if (*pcVar8 == 'x') goto LAB_005d0968;
LAB_005d0b3c:
            std::string::assign((string *)(this + 0x504),this_00);
          }
          if (((ulonglong)(byte)this[0x504] << 0x20) >> 0x27 == 0) {
            pSVar5 = _pSVar17 + 0x505;
          }
          else {
            pSVar5 = (Setup *)(ulonglong)*(uint *)(this + 0x50c);
          }
          ref2::formatString((char *)asStack_1c0,"mods/%s/",(undefined8)pSVar5);
          std::string::assign((string *)(this + 0x4ec),asStack_1c0);
          std::string::~string(asStack_1c0);
          break;
        case 0x15:
          std::string::assign((string *)(this + 0x580),this_00);
          break;
        case 0x16:
          if (((ulonglong)(byte)*this_00 << 0x20) >> 0x27 == 0) {
            pcVar8 = puVar1 + 0xd;
          }
          else {
            pcVar8 = *(char **)(puVar1 + 0x14);
          }
          iVar9 = _atoi(pcVar8);
          *(int *)(this + 0x58c) = iVar9;
          break;
        case 0x17:
          iVar9 = std::string::compare(this_00,"1");
          if (iVar9 == 0) {
            this[0x590] = (Setup)0x1;
          }
          break;
        case 0x18:
          getExeCrc(this);
          std::string::~string((string *)&local_388);
          std::string::~string((string *)&local_394);
          local_3ec = local_398;
          local_3e8 = auStack_39c;
          __ZNSt14__list_deleterISt4pairIiSsESaIS2_EE5eraseENS4_16generic_iteratorILu7__bool80EEES6_
                    (auStack_3f0,auStack_3a0,&local_3ec,&local_3e8);
          std::
          __tree_deleter<std::pair<int_const,std::string>,std::__map_do_transform<int,std::string,std::less<int>,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
          ::~__tree_deleter((__tree_deleter<std::pair<int_const,std::string>,std::__map_do_transform<int,std::string,std::less<int>,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
                             *)amStack_3b0);
          return 1;
        case 0x19:
          traceShadows(this,this_00,0);
          std::string::~string((string *)&local_388);
          std::string::~string((string *)&local_394);
          local_3e0 = local_398;
          local_3dc = auStack_39c;
          __ZNSt14__list_deleterISt4pairIiSsESaIS2_EE5eraseENS4_16generic_iteratorILu7__bool80EEES6_
                    (auStack_3e4,auStack_3a0,&local_3e0,&local_3dc);
          std::
          __tree_deleter<std::pair<int_const,std::string>,std::__map_do_transform<int,std::string,std::less<int>,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
          ::~__tree_deleter((__tree_deleter<std::pair<int_const,std::string>,std::__map_do_transform<int,std::string,std::less<int>,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
                             *)amStack_3b0);
          return 1;
        case 0x1a:
          traceShadows(this,this_00,2);
          std::string::~string((string *)&local_388);
          std::string::~string((string *)&local_394);
          local_3d4 = local_398;
          local_3d0 = auStack_39c;
          __ZNSt14__list_deleterISt4pairIiSsESaIS2_EE5eraseENS4_16generic_iteratorILu7__bool80EEES6_
                    (auStack_3d8,auStack_3a0,&local_3d4,&local_3d0);
          std::
          __tree_deleter<std::pair<int_const,std::string>,std::__map_do_transform<int,std::string,std::less<int>,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
          ::~__tree_deleter((__tree_deleter<std::pair<int_const,std::string>,std::__map_do_transform<int,std::string,std::less<int>,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
                             *)amStack_3b0);
          return 1;
        case 0x1b:
          traceShadows(this,this_00,1);
          std::string::~string((string *)&local_388);
          std::string::~string((string *)&local_394);
          local_3c8 = local_398;
          local_3c4 = auStack_39c;
          __ZNSt14__list_deleterISt4pairIiSsESaIS2_EE5eraseENS4_16generic_iteratorILu7__bool80EEES6_
                    (auStack_3cc,auStack_3a0,&local_3c8,&local_3c4);
          std::
          __tree_deleter<std::pair<int_const,std::string>,std::__map_do_transform<int,std::string,std::less<int>,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
          ::~__tree_deleter((__tree_deleter<std::pair<int_const,std::string>,std::__map_do_transform<int,std::string,std::less<int>,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
                             *)amStack_3b0);
          return 1;
        case 0x1c:
          std::string::assign((string *)&ref2::Ref2Settings::m_workingFolder,this_00);
          break;
        case 0x1d:
          iVar9 = std::string::compare(this_00,"1");
          if (iVar9 == 0) {
            this[0x218] = (Setup)0x1;
          }
          break;
        case 0x1e:
          uVar10 = stringToGPM(this_00);
          *(undefined4 *)(this + 0x2a0) = uVar10;
          uVar10 = stringToGPM(this_00);
          *(undefined4 *)(this + 0x2b0) = uVar10;
          break;
        case 0x1f:
          std::string::assign((string *)(this + 0x2a4),this_00);
          break;
        case 0x20:
          iVar9 = std::string::compare(this_00,"1");
          if (iVar9 == 0) {
            this[0x219] = (Setup)0x1;
          }
        }
      }
      if (((ulonglong)(byte)local_394._0_1_ << 0x20) >> 0x27 == 0) {
        uVar3 = (ulonglong)(byte)local_394._0_1_ & 0x7f;
      }
      else {
        uVar3 = (ulonglong)local_390;
      }
      if (uVar3 != 0) {
        std::string::string(asStack_1b4,(string *)&local_394);
        joinServer(_pSVar17,asStack_1b4,uVar13);
        std::string::~string(asStack_1b4);
      }
      if (bVar14) {
        hostServer(_pSVar17);
      }
      if (bVar2) {
        this[0x55] = (Setup)0x1;
      }
      if (iVar6 != -1) {
        *(int *)(this + 0x7c) = iVar6;
      }
      if (lVar15 != 0) {
        std::string::string(asStack_1a8,(string *)&local_388);
        continueCampaign(_pSVar17,lVar15,asStack_1a8,iVar7,uVar16);
        std::string::~string(asStack_1a8);
      }
      std::string::~string((string *)&local_388);
      std::string::~string((string *)&local_394);
    }
    local_3b8[0] = auStack_39c;
    local_3bc = local_398;
    __ZNSt14__list_deleterISt4pairIiSsESaIS2_EE5eraseENS4_16generic_iteratorILu7__bool80EEES6_
              (auStack_3c0,auStack_3a0,&local_3bc,local_3b8);
    std::
    __tree_deleter<std::pair<int_const,std::string>,std::__map_do_transform<int,std::string,std::less<int>,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
    ::~__tree_deleter((__tree_deleter<std::pair<int_const,std::string>,std::__map_do_transform<int,std::string,std::less<int>,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
                       *)amStack_3b0);
  }
  checkForEvilCDKey();
  if (this[0x9c] == (Setup)0x0) {
    resetRestartState(this);
  }
  cVar11 = initEngine(this);
  if (cVar11 == '\0') goto LAB_005d1308;
  uVar3 = 1;
  cVar11 = checkCheckSums(this);
  if (cVar11 == '\0') {
    std::string::string(asStack_19c,"");
    std::string::string(asStack_1cc,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_e8,4,asStack_19c,0,asStack_1cc);
    std::operator<<(aoStack_c8,".dll checkSums differs");
    ref2::Debug::~Debug(aDStack_e8);
    std::string::~string(asStack_1cc);
    std::string::~string(asStack_19c);
    closeEngine(_pSVar17,1);
    return 0;
  }
  cVar11 = initWorld(this);
  if (cVar11 != '\0') {
    bVar2 = false;
    if ((this[0x9c] == (Setup)0x0) && (*(int *)(this + 0x7c) == -1)) {
      bVar2 = true;
    }
    if (bVar2) {
      getLanguageStr();
      std::string::string(asStack_184,"French");
      uVar10 = __ZN4dice4ref217compareIgnoreCaseERKSsS3_(asStack_190,asStack_184);
      std::string::~string(asStack_184);
      std::string::~string(asStack_190);
      if ((ulonglong)(LZCOUNT(uVar10) << 0x20) >> 0x25 != 0) {
        getModId();
        std::string::string(asStack_16c,"xpack2");
        uVar10 = __ZN4dice4ref217compareIgnoreCaseERKSsS3_(asStack_178,asStack_16c);
        std::string::~string(asStack_16c);
        std::string::~string(asStack_178);
        if ((ulonglong)(LZCOUNT(uVar10) << 0x20) >> 0x25 != 0) {
          std::string::string(asStack_160,"bf1942/Game/StartupFrench.con");
          std::string::string(asStack_154,"");
          std::string::string(asStack_148,"");
          std::string::string(asStack_13c,"");
          std::string::string(asStack_130,"");
          std::string::string(asStack_124,"");
          std::string::string(asStack_118,"");
          std::string::string(asStack_10c,"");
          std::string::string(asStack_100,"");
          (**(code **)(*ref2::io::mainConsole + 0x24))
                    (ref2::io::mainConsole,asStack_160,asStack_154,asStack_148,asStack_13c,
                     asStack_130,asStack_124,asStack_118);
          std::string::~string(asStack_100);
          std::string::~string(asStack_10c);
          std::string::~string(asStack_118);
          std::string::~string(asStack_124);
          std::string::~string(asStack_130);
          std::string::~string(asStack_13c);
          std::string::~string(asStack_148);
          std::string::~string(asStack_154);
          std::string::~string(asStack_160);
          goto LAB_005d1240;
        }
      }
      std::string::string(asStack_f4,"bf1942/Game/Startup.con");
      std::string::string(asStack_154,"");
      std::string::string(asStack_148,"");
      std::string::string(asStack_13c,"");
      std::string::string(asStack_130,"");
      std::string::string(asStack_124,"");
      std::string::string(asStack_118,"");
      std::string::string(asStack_10c,"");
      std::string::string(asStack_100,"");
      (**(code **)(*ref2::io::mainConsole + 0x24))
                (ref2::io::mainConsole,asStack_f4,asStack_154,asStack_148,asStack_13c,asStack_130,
                 asStack_124,asStack_118);
      std::string::~string(asStack_100);
      std::string::~string(asStack_10c);
      std::string::~string(asStack_118);
      std::string::~string(asStack_124);
      std::string::~string(asStack_130);
      std::string::~string(asStack_13c);
      std::string::~string(asStack_148);
      std::string::~string(asStack_154);
      std::string::~string(asStack_f4);
    }
LAB_005d1240:
    if (*(int *)(this + 0xc4) != 0) {
      *(undefined1 *)(*(int *)(this + 0xc4) + 0x558) = 1;
    }
    if (*(int **)(this + 0x90) != (int *)0x0) {
      (**(code **)(**(int **)(this + 0x90) + 0x3c))();
      _SetForegroundWindow();
    }
    while ((uVar3 & 0xff) != 0) {
      uVar3 = mainLoop(this);
      if ((((*(int *)(this + 0x90) != 0) && (cVar11 = getFullScreen(this), cVar11 != '\0')) &&
          (this[0x220] != (Setup)0x0)) &&
         ((*(int *)(this + 0x21c) != 0 && (*(char *)(*(int *)(this + 0x21c) + 0xe9) == '\0')))) {
        (**(code **)(**(int **)(this + 0x90) + 0x3c))();
        _SetForegroundWindow();
      }
    }
    if (this[0xd8] != (Setup)0x0) {
      unloadWorld(this);
    }
  }
  closeWorld(this);
  endServices(this);
LAB_005d1308:
  closeEngine(_pSVar17,1);
  return 1;
}


