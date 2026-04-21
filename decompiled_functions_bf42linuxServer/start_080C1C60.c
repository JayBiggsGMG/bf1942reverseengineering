// Original: start
// Cleaned: start
// Address: 0x080C1C60


/* dice::bf::Setup::start(std::string const&) */

undefined4 __thiscall dice::bf::Setup::start(Setup *this,string *param_1)

{
  int iVar1;
  char cVar2;
  StatusMonitor *this_00;
  undefined4 uVar3;
  string *psVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  allocator *paVar8;
  undefined4 extraout_EDX;
  allocator *extraout_EDX_00;
  allocator *extraout_EDX_01;
  int *extraout_EDX_02;
  int *extraout_EDX_03;
  int *extraout_EDX_04;
  int *extraout_EDX_05;
  int *extraout_EDX_06;
  int *extraout_EDX_07;
  bool bVar9;
  undefined1 *puVar10;
  int iVar11;
  Setup local_1bd;
  undefined4 local_1bc;
  Setup local_1b5;
  int local_1b4;
  Setup local_1af;
  bool local_1ae;
  Setup local_1ad;
  int *local_1ac [4];
  allocator local_19c [16];
  int local_18c [4];
  allocator local_17c [32];
  Debug local_15c [16];
  ostream local_14c [224];
  int *local_6c;
  int *local_5c [4];
  undefined1 *local_4c [4];
  undefined1 *local_3c [4];
  _Rb_tree_node *local_2c;
  undefined4 local_28;
  undefined1 local_20;
  
  bVar9 = SUB41(this,0);
  storePidToFile(bVar9);
  std::string::assign((string *)(this + 0x90));
  if (*(int *)(*(int *)param_1 + -0xc) != 0) {
    local_2c = (_Rb_tree_node *)0x0;
    local_2c = (_Rb_tree_node *)std::__default_alloc_template<true,0>::allocate(0x18);
    local_28 = 0;
    *(undefined4 *)local_2c = 0;
    *(undefined4 *)(local_2c + 4) = 0;
    *(_Rb_tree_node **)(local_2c + 8) = local_2c;
    *(_Rb_tree_node **)(local_2c + 0xc) = local_2c;
    local_20 = 0x2b;
    std::string::string((string *)local_3c,"restart",(allocator *)local_4c);
    SimpleParser::add((SimpleParser *)&local_2c,0,local_3c);
    LOCK();
    piVar6 = (int *)(local_3c[0] + -4);
    iVar7 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    if (iVar7 < 1) {
      iVar7 = std::string::_Rep::_M_destroy((allocator *)(local_3c[0] + -0xc));
    }
    std::string::string((string *)local_5c,"dedicated",(allocator *)local_4c);
    SimpleParser::add((SimpleParser *)&local_2c,1,(string *)local_5c,iVar7);
    LOCK();
    piVar6 = local_5c[0] + -1;
    iVar7 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    if (iVar7 < 1) {
      iVar7 = std::string::_Rep::_M_destroy((allocator *)(local_5c[0] + -3));
    }
    std::string::string((string *)local_5c,"makeArchive",(allocator *)local_4c);
    SimpleParser::add((SimpleParser *)&local_2c,2,(string *)local_5c,iVar7);
    LOCK();
    piVar6 = local_5c[0] + -1;
    iVar7 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    if (iVar7 < 1) {
      iVar7 = std::string::_Rep::_M_destroy((allocator *)(local_5c[0] + -3));
    }
    std::string::string((string *)local_5c,"writeExeCrc",(allocator *)local_4c);
    SimpleParser::add((SimpleParser *)&local_2c,3,(string *)local_5c,iVar7);
    LOCK();
    piVar6 = local_5c[0] + -1;
    iVar7 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    piVar6 = local_5c[0];
    if (iVar7 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_5c[0] + -3));
      piVar6 = extraout_EDX_07;
    }
    std::string::string((string *)local_5c,"restoreFolder",(allocator *)local_4c);
    SimpleParser::add((SimpleParser *)&local_2c,4,(string *)local_5c,piVar6);
    LOCK();
    piVar6 = local_5c[0] + -1;
    iVar7 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    if (iVar7 < 1) {
      iVar7 = std::string::_Rep::_M_destroy((allocator *)(local_5c[0] + -3));
    }
    std::string::string((string *)local_5c,"exeInfo",(allocator *)local_4c);
    SimpleParser::add((SimpleParser *)&local_2c,5,(string *)local_5c,iVar7);
    LOCK();
    piVar6 = local_5c[0] + -1;
    iVar7 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    if (iVar7 < 1) {
      iVar7 = std::string::_Rep::_M_destroy((allocator *)(local_5c[0] + -3));
    }
    std::string::string((string *)local_5c,"joinServer",(allocator *)local_4c);
    SimpleParser::add((SimpleParser *)&local_2c,6,(string *)local_5c,iVar7);
    LOCK();
    piVar6 = local_5c[0] + -1;
    iVar7 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    if (iVar7 < 1) {
      iVar7 = std::string::_Rep::_M_destroy((allocator *)(local_5c[0] + -3));
    }
    std::string::string((string *)local_5c,"isInternet",(allocator *)local_4c);
    SimpleParser::add((SimpleParser *)&local_2c,7,(string *)local_5c,iVar7);
    LOCK();
    piVar6 = local_5c[0] + -1;
    iVar7 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    piVar6 = local_5c[0];
    if (iVar7 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_5c[0] + -3));
      piVar6 = extraout_EDX_06;
    }
    std::string::string((string *)local_5c,"playerName",(allocator *)local_4c);
    SimpleParser::add((SimpleParser *)&local_2c,8,(string *)local_5c,piVar6);
    LOCK();
    piVar6 = local_5c[0] + -1;
    iVar7 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    if (iVar7 < 1) {
      iVar7 = std::string::_Rep::_M_destroy((allocator *)(local_5c[0] + -3));
    }
    std::string::string((string *)local_5c,"password",(allocator *)local_4c);
    SimpleParser::add((SimpleParser *)&local_2c,9,(string *)local_5c,iVar7);
    LOCK();
    piVar6 = local_5c[0] + -1;
    iVar7 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    if (iVar7 < 1) {
      iVar7 = std::string::_Rep::_M_destroy((allocator *)(local_5c[0] + -3));
    }
    std::string::string((string *)local_5c,"checkForAvailablePatch",(allocator *)local_4c);
    SimpleParser::add((SimpleParser *)&local_2c,10,(string *)local_5c,iVar7);
    LOCK();
    piVar6 = local_5c[0] + -1;
    iVar7 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    if (iVar7 < 1) {
      iVar7 = std::string::_Rep::_M_destroy((allocator *)(local_5c[0] + -3));
    }
    std::string::string((string *)local_5c,"checkForPatch",(allocator *)local_4c);
    SimpleParser::add((SimpleParser *)&local_2c,0xb,(string *)local_5c,iVar7);
    LOCK();
    piVar6 = local_5c[0] + -1;
    iVar7 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    piVar6 = local_5c[0];
    if (iVar7 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_5c[0] + -3));
      piVar6 = extraout_EDX_05;
    }
    std::string::string((string *)local_5c,"hostServer",(allocator *)local_4c);
    SimpleParser::add((SimpleParser *)&local_2c,0xc,(string *)local_5c,piVar6);
    LOCK();
    piVar6 = local_5c[0] + -1;
    iVar7 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    if (iVar7 < 1) {
      iVar7 = std::string::_Rep::_M_destroy((allocator *)(local_5c[0] + -3));
    }
    std::string::string((string *)local_5c,"continueSkirmish",(allocator *)local_4c);
    SimpleParser::add((SimpleParser *)&local_2c,0xd,(string *)local_5c,iVar7);
    LOCK();
    piVar6 = local_5c[0] + -1;
    iVar7 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    if (iVar7 < 1) {
      iVar7 = std::string::_Rep::_M_destroy((allocator *)(local_5c[0] + -3));
    }
    std::string::string((string *)local_5c,"goToInterface",(allocator *)local_4c);
    SimpleParser::add((SimpleParser *)&local_2c,0xe,(string *)local_5c,iVar7);
    LOCK();
    piVar6 = local_5c[0] + -1;
    iVar7 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    if (iVar7 < 1) {
      iVar7 = std::string::_Rep::_M_destroy((allocator *)(local_5c[0] + -3));
    }
    std::string::string((string *)local_5c,"continueCampaign",(allocator *)local_4c);
    SimpleParser::add((SimpleParser *)&local_2c,0xf,(string *)local_5c,iVar7);
    LOCK();
    piVar6 = local_5c[0] + -1;
    iVar7 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    piVar6 = local_5c[0];
    if (iVar7 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_5c[0] + -3));
      piVar6 = extraout_EDX_04;
    }
    std::string::string((string *)local_5c,"campaignProfile",(allocator *)local_4c);
    SimpleParser::add((SimpleParser *)&local_2c,0x10,(string *)local_5c,piVar6);
    LOCK();
    piVar6 = local_5c[0] + -1;
    iVar7 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    if (iVar7 < 1) {
      iVar7 = std::string::_Rep::_M_destroy((allocator *)(local_5c[0] + -3));
    }
    std::string::string((string *)local_5c,"campaignId",(allocator *)local_4c);
    SimpleParser::add((SimpleParser *)&local_2c,0x11,(string *)local_5c,iVar7);
    LOCK();
    piVar6 = local_5c[0] + -1;
    iVar7 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    if (iVar7 < 1) {
      iVar7 = std::string::_Rep::_M_destroy((allocator *)(local_5c[0] + -3));
    }
    std::string::string((string *)local_5c,"newCampaign",(allocator *)local_4c);
    SimpleParser::add((SimpleParser *)&local_2c,0x12,(string *)local_5c,iVar7);
    LOCK();
    piVar6 = local_5c[0] + -1;
    iVar7 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    if (iVar7 < 1) {
      iVar7 = std::string::_Rep::_M_destroy((allocator *)(local_5c[0] + -3));
    }
    std::string::string((string *)local_5c,"config",(allocator *)local_4c);
    SimpleParser::add((SimpleParser *)&local_2c,0x13,(string *)local_5c,iVar7);
    LOCK();
    piVar6 = local_5c[0] + -1;
    iVar7 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    piVar6 = local_5c[0];
    if (iVar7 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_5c[0] + -3));
      piVar6 = extraout_EDX_03;
    }
    std::string::string((string *)local_5c,"game",(allocator *)local_4c);
    SimpleParser::add((SimpleParser *)&local_2c,0x14,(string *)local_5c,piVar6);
    LOCK();
    piVar6 = local_5c[0] + -1;
    iVar7 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    if (iVar7 < 1) {
      iVar7 = std::string::_Rep::_M_destroy((allocator *)(local_5c[0] + -3));
    }
    std::string::string((string *)local_5c,"reconnectPassword",(allocator *)local_4c);
    SimpleParser::add((SimpleParser *)&local_2c,0x15,(string *)local_5c,iVar7);
    LOCK();
    piVar6 = local_5c[0] + -1;
    iVar7 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    if (iVar7 < 1) {
      iVar7 = std::string::_Rep::_M_destroy((allocator *)(local_5c[0] + -3));
    }
    std::string::string((string *)local_5c,"reconnectSlots",(allocator *)local_4c);
    SimpleParser::add((SimpleParser *)&local_2c,0x16,(string *)local_5c,iVar7);
    LOCK();
    piVar6 = local_5c[0] + -1;
    iVar7 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    if (iVar7 < 1) {
      iVar7 = std::string::_Rep::_M_destroy((allocator *)(local_5c[0] + -3));
    }
    std::string::string((string *)local_5c,"NoDll",(allocator *)local_4c);
    SimpleParser::add((SimpleParser *)&local_2c,0x17,(string *)local_5c,iVar7);
    LOCK();
    piVar6 = local_5c[0] + -1;
    iVar7 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    piVar6 = local_5c[0];
    if (iVar7 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_5c[0] + -3));
      piVar6 = extraout_EDX_02;
    }
    std::string::string((string *)local_5c,"getExeCRC",(allocator *)local_4c);
    SimpleParser::add((SimpleParser *)&local_2c,0x18,(string *)local_5c,piVar6);
    LOCK();
    piVar6 = local_5c[0] + -1;
    iVar7 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    if (iVar7 < 1) {
      iVar7 = std::string::_Rep::_M_destroy((allocator *)(local_5c[0] + -3));
    }
    std::string::string((string *)local_5c,"getContentCRC",(allocator *)local_4c);
    SimpleParser::add((SimpleParser *)&local_2c,0x1d,(string *)local_5c,iVar7);
    LOCK();
    piVar6 = local_5c[0] + -1;
    iVar7 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    if (iVar7 < 1) {
      iVar7 = std::string::_Rep::_M_destroy((allocator *)(local_5c[0] + -3));
    }
    std::string::string((string *)local_5c,"gamePlayMode",(allocator *)local_4c);
    SimpleParser::add((SimpleParser *)&local_2c,0x1e,(string *)local_5c,iVar7);
    LOCK();
    piVar6 = local_5c[0] + -1;
    iVar7 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    piVar6 = local_5c[0];
    if (iVar7 < 1) {
      piVar6 = (int *)std::string::_Rep::_M_destroy((allocator *)(local_5c[0] + -3));
    }
    std::string::string((string *)local_5c,"level",(allocator *)local_4c);
    SimpleParser::add((SimpleParser *)&local_2c,0x1f,(string *)local_5c,piVar6);
    paVar8 = (allocator *)(local_5c[0] + -3);
    LOCK();
    piVar6 = local_5c[0] + -1;
    iVar7 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    if (iVar7 < 1) {
      std::string::_Rep::_M_destroy(paVar8);
      paVar8 = extraout_EDX_01;
    }
    std::string::string((string *)local_5c,"generateMapListForCrcContent",(allocator *)local_4c);
    SimpleParser::add((SimpleParser *)&local_2c,0x20,(string *)local_5c,paVar8);
    LOCK();
    piVar6 = local_5c[0] + -1;
    iVar7 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    piVar6 = local_5c[0];
    if (iVar7 < 1) {
      piVar6 = (int *)std::string::_Rep::_M_destroy((allocator *)(local_5c[0] + -3));
    }
    std::string::string((string *)local_5c,"statusMonitor",(allocator *)local_4c);
    SimpleParser::add((SimpleParser *)&local_2c,0x21,(string *)local_5c,piVar6);
    LOCK();
    piVar6 = local_5c[0] + -1;
    iVar7 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    piVar6 = local_5c[0];
    if (iVar7 < 1) {
      piVar6 = (int *)std::string::_Rep::_M_destroy((allocator *)(local_5c[0] + -3));
    }
    std::string::string((string *)local_5c,"overlayPath",(allocator *)local_4c);
    SimpleParser::add((SimpleParser *)&local_2c,0x22,(string *)local_5c,piVar6);
    LOCK();
    piVar6 = local_5c[0] + -1;
    iVar7 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    piVar6 = local_5c[0];
    if (iVar7 < 1) {
      piVar6 = (int *)std::string::_Rep::_M_destroy((allocator *)(local_5c[0] + -3));
    }
    std::string::string((string *)local_5c,"priorityDaemon",(allocator *)local_4c);
    SimpleParser::add((SimpleParser *)&local_2c,0x23,(string *)local_5c,piVar6);
    paVar8 = (allocator *)(local_5c[0] + -3);
    LOCK();
    piVar6 = local_5c[0] + -1;
    iVar7 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    if (iVar7 < 1) {
      std::string::_Rep::_M_destroy(paVar8);
      paVar8 = extraout_EDX_00;
    }
    std::string::string((string *)local_5c,"traceTerrainShadows",(allocator *)local_4c);
    SimpleParser::add((SimpleParser *)&local_2c,0x19,(string *)local_5c,paVar8);
    LOCK();
    piVar6 = local_5c[0] + -1;
    iVar7 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    piVar6 = local_5c[0];
    if (iVar7 < 1) {
      piVar6 = (int *)std::string::_Rep::_M_destroy((allocator *)(local_5c[0] + -3));
    }
    std::string::string((string *)local_5c,"mergeTerrainShadows",(allocator *)local_4c);
    SimpleParser::add((SimpleParser *)&local_2c,0x1a,(string *)local_5c,piVar6);
    LOCK();
    piVar6 = local_5c[0] + -1;
    iVar7 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    piVar6 = local_5c[0];
    if (iVar7 < 1) {
      piVar6 = (int *)std::string::_Rep::_M_destroy((allocator *)(local_5c[0] + -3));
    }
    std::string::string((string *)local_5c,"traceObjectShadows",(allocator *)local_4c);
    SimpleParser::add((SimpleParser *)&local_2c,0x1b,(string *)local_5c,piVar6);
    LOCK();
    piVar6 = local_5c[0] + -1;
    iVar7 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    piVar6 = local_5c[0];
    if (iVar7 < 1) {
      piVar6 = (int *)std::string::_Rep::_M_destroy((allocator *)(local_5c[0] + -3));
    }
    std::string::string((string *)local_5c,"workingFolder",(allocator *)local_4c);
    SimpleParser::add((SimpleParser *)&local_2c,0x1c,(string *)local_5c,piVar6);
    LOCK();
    piVar6 = local_5c[0] + -1;
    iVar7 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    if (iVar7 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_5c[0] + -3));
    }
    local_20 = 0x2b;
    local_5c[0] = (int *)std::__default_alloc_template<true,0>::allocate(0x10);
    *local_5c[0] = (int)local_5c[0];
    local_5c[0][1] = (int)local_5c[0];
    cVar2 = SimpleParser::parseString((SimpleParser *)&local_2c,param_1,(list *)local_5c);
    if (cVar2 != '\0') {
      LOCK();
      UNLOCK();
      local_4c[0] = &DAT_0871273c;
      local_1ad = (Setup)0x0;
      local_1ae = false;
      local_1af = (Setup)0x0;
      local_1b4 = -1;
      local_1b5 = (Setup)0x0;
      LOCK();
      DAT_08712738 = DAT_08712738 + 2;
      UNLOCK();
      local_3c[0] = &DAT_0871273c;
      local_1bc = 0xffffffff;
      local_1bd = (Setup)0x0;
      *(undefined4 *)(this + 0x3c8) = 0;
      local_6c = (int *)*local_5c[0];
      local_1ac[0] = local_5c[0];
      piVar6 = local_5c[0];
      if (local_6c != local_5c[0]) {
        do {
          psVar4 = (string *)(local_6c + 3);
          local_1ac[0] = piVar6;
          switch(local_6c[2]) {
          case 0:
            iVar7 = std::string::compare((char *)psVar4);
            piVar6 = local_5c[0];
            if (iVar7 == 0) {
              this[0x78] = (Setup)0x1;
            }
            break;
          case 1:
            iVar7 = std::string::compare((char *)psVar4);
            piVar6 = local_5c[0];
            if (iVar7 == 0) {
              this[0x216] = (Setup)0x1;
            }
            break;
          case 2:
            makeArchive((string *)this);
            goto LAB_080c2916;
          case 3:
            writeExeCrc((string *)this);
            goto LAB_080c2916;
          case 4:
            restoreFolder((string *)this);
            goto LAB_080c2916;
          case 5:
            getExeInfo();
            goto LAB_080c2916;
          case 6:
            psVar4 = (string *)local_4c;
            goto LAB_080c29d0;
          case 7:
            iVar7 = std::string::compare((char *)psVar4);
            piVar6 = local_5c[0];
            if (iVar7 == 0) {
              local_1ad = (Setup)0x1;
            }
            break;
          case 8:
            psVar4 = (string *)(this + 0x218);
            goto LAB_080c29d0;
          case 9:
            psVar4 = (string *)(this + 0x21c);
            goto LAB_080c29d0;
          case 10:
            iVar7 = std::string::compare((char *)psVar4);
            piVar6 = local_5c[0];
            if (iVar7 == 0) {
              checkForAvailablePatch();
LAB_080c2a64:
                    /* WARNING: Subroutine does not return */
              exit(0);
            }
            break;
          case 0xb:
            iVar7 = std::string::compare((char *)psVar4);
            piVar6 = local_5c[0];
            if (iVar7 == 0) {
              checkForPatch();
              goto LAB_080c2a64;
            }
            break;
          case 0xc:
            iVar7 = std::string::compare((char *)psVar4);
            piVar6 = local_5c[0];
            if (iVar7 == 0) {
              local_1ae = true;
            }
            break;
          case 0xd:
            iVar7 = std::string::compare((char *)psVar4);
            piVar6 = local_5c[0];
            if (iVar7 == 0) {
              local_1af = (Setup)0x1;
            }
            break;
          case 0xe:
            *(undefined1 *)(*(int *)psVar4 + *(int *)(*(int *)psVar4 + -0xc)) =
                 std::string::_Rep::_S_terminal;
            local_1b4 = __strtol_internal(*(undefined4 *)psVar4,0,10,0);
            piVar6 = local_5c[0];
            break;
          case 0xf:
            iVar7 = std::string::compare((char *)psVar4);
            piVar6 = local_5c[0];
            if (iVar7 == 0) {
              local_1b5 = (Setup)0x1;
            }
            break;
          case 0x10:
            psVar4 = (string *)local_3c;
            goto LAB_080c29d0;
          case 0x11:
            *(undefined1 *)(*(int *)psVar4 + *(int *)(*(int *)psVar4 + -0xc)) =
                 std::string::_Rep::_S_terminal;
            local_1bc = __strtol_internal(*(undefined4 *)psVar4,0,10,0);
            piVar6 = local_5c[0];
            break;
          case 0x12:
            iVar7 = std::string::compare((char *)psVar4);
            piVar6 = local_5c[0];
            if (iVar7 == 0) {
              local_1bd = (Setup)0x1;
            }
            break;
          case 0x13:
            psVar4 = (string *)(this + 0x26c);
            goto LAB_080c29d0;
          case 0x14:
            std::string::assign((string *)(this + 0x380));
            *(undefined1 *)(*(int *)(this + 0x380) + *(int *)(*(int *)(this + 0x380) + -0xc)) =
                 std::string::_Rep::_S_terminal;
            ref2::formatString((ref2 *)local_1ac,"mods/%s/",*(undefined4 *)(this + 0x380),piVar6);
            std::string::assign((string *)(this + 0x378));
            LOCK();
            piVar6 = local_1ac[0] + -1;
            iVar7 = *piVar6;
            *piVar6 = *piVar6 + -1;
            UNLOCK();
            piVar6 = local_5c[0];
            if (iVar7 < 1) {
              std::string::_Rep::_M_destroy((allocator *)(local_1ac[0] + -3));
              piVar6 = local_5c[0];
            }
            break;
          case 0x15:
            psVar4 = (string *)(this + 0x3c4);
            goto LAB_080c29d0;
          case 0x16:
            *(undefined1 *)(*(int *)psVar4 + *(int *)(*(int *)psVar4 + -0xc)) =
                 std::string::_Rep::_S_terminal;
            uVar3 = __strtol_internal(*(undefined4 *)psVar4,0,10,0);
            *(undefined4 *)(this + 0x3c8) = uVar3;
            piVar6 = local_5c[0];
            break;
          case 0x17:
            iVar7 = std::string::compare((char *)psVar4);
            piVar6 = local_5c[0];
            if (iVar7 == 0) {
              this[0x3cc] = (Setup)0x1;
            }
            break;
          case 0x18:
            getExeCrc();
            goto LAB_080c2916;
          case 0x19:
            goto LAB_080c2c6f;
          case 0x1a:
            goto LAB_080c2c6f;
          case 0x1b:
LAB_080c2c6f:
            traceShadows((string *)this,(int)psVar4);
LAB_080c2916:
            LOCK();
            piVar6 = (int *)(local_3c[0] + -4);
            iVar7 = *piVar6;
            *piVar6 = *piVar6 + -1;
            UNLOCK();
            if (iVar7 < 1) {
              std::string::_Rep::_M_destroy((allocator *)(local_3c[0] + -0xc));
            }
            LOCK();
            piVar6 = (int *)(local_4c[0] + -4);
            iVar7 = *piVar6;
            *piVar6 = *piVar6 + -1;
            UNLOCK();
            if (iVar7 < 1) {
              std::string::_Rep::_M_destroy((allocator *)(local_4c[0] + -0xc));
            }
            std::_List_base<std::pair<int,std::string>,std::allocator<std::pair<int,std::string>>>::
            clear((_List_base<std::pair<int,std::string>,std::allocator<std::pair<int,std::string>>>
                   *)local_5c);
            std::__default_alloc_template<true,0>::deallocate(local_5c[0],0x10);
            std::
            _Rb_tree<int,std::pair<int_const,std::string>,std::_Select1st<std::pair<int_const,std::string>>,std::less<int>,std::allocator<std::pair<int_const,std::string>>>
            ::clear((_Rb_tree<int,std::pair<int_const,std::string>,std::_Select1st<std::pair<int_const,std::string>>,std::less<int>,std::allocator<std::pair<int_const,std::string>>>
                     *)&local_2c);
            std::
            __simple_alloc<std::_Rb_tree_node<std::pair<int_const,std::string>>,std::__default_alloc_template<true,0>>
            ::deallocate(local_2c,1);
            return 1;
          case 0x1c:
            psVar4 = (string *)&ref2::Ref2Settings::m_workingFolder;
            goto LAB_080c29d0;
          case 0x1d:
            iVar7 = std::string::compare((char *)psVar4);
            piVar6 = local_5c[0];
            if (iVar7 == 0) {
              this[0x1ac] = (Setup)0x1;
            }
            break;
          case 0x1e:
            uVar3 = stringToGPM(psVar4);
            *(undefined4 *)(this + 0x204) = uVar3;
            uVar3 = stringToGPM(psVar4);
            *(undefined4 *)(this + 0x20c) = uVar3;
            piVar6 = local_5c[0];
            break;
          case 0x1f:
            psVar4 = (string *)(this + 0x208);
LAB_080c29d0:
            std::string::assign(psVar4);
            piVar6 = local_5c[0];
            break;
          case 0x20:
            iVar7 = std::string::compare((char *)psVar4);
            piVar6 = local_5c[0];
            if (iVar7 == 0) {
              this[0x1ad] = (Setup)0x1;
            }
            break;
          case 0x21:
            iVar7 = std::string::compare((char *)psVar4);
            piVar6 = local_5c[0];
            if (iVar7 == 0) {
              this[0x414] = (Setup)0x1;
            }
            break;
          case 0x22:
            if ((*(int *)(*(int *)psVar4 + -0xc) != 0) &&
               (iVar7 = std::string::compare((char *)psVar4), piVar6 = local_5c[0], iVar7 != 0)) {
              iVar11 = iVar7;
              std::string::assign((string *)(this + 0x420));
              iVar5 = *(int *)(this + 0x420);
              iVar1 = *(int *)(iVar5 + -0xc);
              if (-1 < *(int *)(iVar5 + -4)) {
                std::string::_M_leak_hard();
                iVar5 = *(int *)(this + 0x420);
              }
              piVar6 = local_5c[0];
              if (*(char *)(iVar1 + -1 + iVar5) != '/') {
                iVar5 = iVar5 + *(int *)(iVar5 + -0xc);
                std::string::replace
                          ((string *)(this + 0x420),iVar5,iVar5,1,0x2f,psVar4,iVar7,iVar11);
                piVar6 = local_5c[0];
              }
            }
            break;
          case 0x23:
            iVar7 = std::string::compare((char *)psVar4);
            piVar6 = local_5c[0];
            if (iVar7 == 0) {
              this[0x454] = (Setup)0x1;
            }
          }
          local_6c = (int *)*local_6c;
          local_1ac[0] = piVar6;
        } while (local_6c != piVar6);
      }
      this[0x216] = (Setup)0x1;
      if (*(int *)(local_4c[0] + -0xc) != 0) {
        std::string::string((string *)local_1ac,(string *)local_4c);
        std::string::assign((string *)(this + 0x68));
        this[100] = (Setup)0x1;
        this[0x65] = local_1ad;
        LOCK();
        piVar6 = local_1ac[0] + -1;
        iVar7 = *piVar6;
        *piVar6 = *piVar6 + -1;
        UNLOCK();
        if (iVar7 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_1ac[0] + -3));
        }
      }
      if (local_1ae != false) {
        hostServer(this,local_1ae);
      }
      if (local_1af != (Setup)0x0) {
        this[0x55] = local_1af;
      }
      if (local_1b4 != -1) {
        *(int *)(this + 0x6c) = local_1b4;
      }
      if (local_1b5 != (Setup)0x0) {
        std::string::string((string *)local_1ac,(string *)local_3c);
        std::string::assign((string *)(this + 0x60));
        this[0x56] = local_1b5;
        *(undefined4 *)(this + 0x58) = local_1bc;
        this[0x5c] = local_1bd;
        LOCK();
        piVar6 = local_1ac[0] + -1;
        iVar7 = *piVar6;
        *piVar6 = *piVar6 + -1;
        UNLOCK();
        if (iVar7 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_1ac[0] + -3));
        }
      }
      LOCK();
      piVar6 = (int *)(local_3c[0] + -4);
      iVar7 = *piVar6;
      *piVar6 = *piVar6 + -1;
      UNLOCK();
      if (iVar7 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_3c[0] + -0xc));
      }
      LOCK();
      piVar6 = (int *)(local_4c[0] + -4);
      iVar7 = *piVar6;
      *piVar6 = *piVar6 + -1;
      UNLOCK();
      if (iVar7 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_4c[0] + -0xc));
      }
    }
    std::_List_base<std::pair<int,std::string>,std::allocator<std::pair<int,std::string>>>::clear
              ((_List_base<std::pair<int,std::string>,std::allocator<std::pair<int,std::string>>> *)
               local_5c);
    std::__default_alloc_template<true,0>::deallocate(local_5c[0],0x10);
    std::
    _Rb_tree<int,std::pair<int_const,std::string>,std::_Select1st<std::pair<int_const,std::string>>,std::less<int>,std::allocator<std::pair<int_const,std::string>>>
    ::clear((_Rb_tree<int,std::pair<int_const,std::string>,std::_Select1st<std::pair<int_const,std::string>>,std::less<int>,std::allocator<std::pair<int_const,std::string>>>
             *)&local_2c);
    std::
    __simple_alloc<std::_Rb_tree_node<std::pair<int_const,std::string>>,std::__default_alloc_template<true,0>>
    ::deallocate(local_2c,1);
  }
  cVar2 = initEngine(this);
  if (cVar2 != '\0') {
    cVar2 = checkCheckSums();
    if (cVar2 == '\0') {
      uVar3 = extraout_EDX;
      std::string::string((string *)local_1ac,"",local_19c);
      paVar8 = local_17c;
      puVar10 = &DAT_08663f96;
      std::string::string((string *)local_18c,"",paVar8);
      ref2::Debug::Debug(local_15c,4,(string *)local_18c,0,(string *)local_1ac,puVar10,paVar8,uVar3)
      ;
      std::operator<<(local_14c,".dll checkSums differs");
      ref2::Debug::~Debug(local_15c);
      LOCK();
      piVar6 = (int *)(local_18c[0] + -4);
      iVar7 = *piVar6;
      *piVar6 = *piVar6 + -1;
      UNLOCK();
      if (iVar7 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_18c[0] + -0xc));
      }
      LOCK();
      piVar6 = local_1ac[0] + -1;
      iVar7 = *piVar6;
      *piVar6 = *piVar6 + -1;
      UNLOCK();
      if (iVar7 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_1ac[0] + -3));
      }
      closeEngine(bVar9);
      return 0;
    }
    cVar2 = initWorld(this);
    if (cVar2 != '\0') {
      if ((this[0x414] != (Setup)0x0) && (*(int *)(this + 0x418) == 0)) {
        this_00 = operator_new(4);
        StatusMonitor::StatusMonitor(this_00);
        *(StatusMonitor **)(this + 0x418) = this_00;
      }
      do {
        cVar2 = mainLoop(this);
      } while (cVar2 != '\0');
      if (this[0x94] != (Setup)0x0) {
        unloadWorld(this);
      }
    }
    closeWorld(this);
    endServices(this);
  }
  closeEngine(bVar9);
  return 1;
}

