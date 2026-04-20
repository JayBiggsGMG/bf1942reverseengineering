// Original: initCustomGames
// Cleaned: initCustomGames
// Address: 0x080D0450


/* dice::bf::Setup::initCustomGames() */

undefined4 __thiscall dice::bf::Setup::initCustomGames(Setup *this)

{
  int *piVar1;
  char cVar2;
  CustomGame *pCVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  string *psVar7;
  string *this_00;
  string *psVar8;
  string **ppsVar9;
  string *psVar10;
  vector<std::string,std::allocator<std::string>> *local_1ec;
  string *local_1e8;
  string *local_1cc [4];
  int local_1bc [4];
  int local_1ac [4];
  int *local_19c;
  int *local_18c [4];
  int local_17c;
  undefined1 local_178;
  int local_174;
  int local_170;
  int local_16c;
  int local_168;
  int local_164;
  int local_160;
  int local_15c;
  string *local_14c [4];
  allocator local_13c [16];
  string *local_12c [4];
  allocator local_11c [16];
  string *local_10c [4];
  allocator local_fc [16];
  string *local_ec [4];
  allocator local_dc [16];
  string *local_cc [4];
  allocator local_bc [16];
  int local_ac [4];
  allocator local_9c [16];
  int local_8c [4];
  string *local_7c [4];
  int local_6c [4];
  int *local_5c [4];
  CustomGame local_4c [4];
  string local_48 [4];
  string local_44 [4];
  string local_40 [4];
  string local_3c [4];
  string local_38 [4];
  string *local_34;
  string *local_30;
  int local_2c;
  undefined4 local_28;
  
  pCVar3 = (CustomGame *)(this + 0x380);
  CustomGame::CustomGame(local_4c,pCVar3);
  this[0x3b4] = (Setup)0x1;
  (**(code **)(*ref2::io::mainConsole + 0x9c))(ref2::io::mainConsole,1);
  std::_List_base<dice::bf::CustomGame,std::allocator<dice::bf::CustomGame>>::clear
            ((_List_base<dice::bf::CustomGame,std::allocator<dice::bf::CustomGame>> *)(this + 0x37c)
            );
  local_5c[0] = (int *)std::__default_alloc_template<true,0>::allocate(0x2c);
  *local_5c[0] = (int)local_5c[0];
  local_5c[0][1] = (int)local_5c[0];
  std::string::string((string *)local_6c,"Mods",(allocator *)local_7c);
  iVar4 = (**(code **)(*ref2::io::fileManager + 0x28))(ref2::io::fileManager,local_6c,0,local_5c);
  LOCK();
  piVar1 = (int *)(local_6c[0] + -4);
  iVar6 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar6 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_6c[0] + -0xc));
  }
  if (iVar4 == 0) {
    std::string::assign((string *)pCVar3);
    std::string::assign((string *)(this + 900));
    std::string::assign((string *)(this + 0x388));
    std::string::assign((string *)(this + 0x38c));
    std::string::assign((string *)(this + 0x390));
    std::string::assign((string *)(this + 0x394));
    std::vector<std::string,std::allocator<std::string>>::operator=
              ((vector<std::string,std::allocator<std::string>> *)(this + 0x398),(vector *)&local_34
              );
    *(undefined4 *)(this + 0x3a4) = local_28;
    std::_List_base<dice::ref2::io::FileInfo,std::allocator<dice::ref2::io::FileInfo>>::clear
              ((_List_base<dice::ref2::io::FileInfo,std::allocator<dice::ref2::io::FileInfo>> *)
               local_5c);
    std::__default_alloc_template<true,0>::deallocate(local_5c[0],0x2c);
    for (psVar8 = local_34; psVar8 != local_30; psVar8 = psVar8 + 4) {
      std::string::~string(psVar8);
    }
    std::__simple_alloc<std::string,std::__default_alloc_template<true,0>>::deallocate
              (local_34,local_2c - (int)local_34 >> 2);
    std::string::~string(local_38);
    std::string::~string(local_3c);
    std::string::~string(local_40);
    std::string::~string(local_44);
    std::string::~string(local_48);
    std::string::~string((string *)local_4c);
    uVar5 = 0;
  }
  else {
    local_19c = (int *)*local_5c[0];
    if (local_19c != local_5c[0]) {
      psVar8 = (string *)(this + 0x388);
      do {
        iVar6 = *(int *)(this + 0x39c);
        psVar10 = *(string **)(this + 0x39c);
        psVar7 = *(string **)(this + 0x398);
        local_18c[0] = local_5c[0];
        for (this_00 = psVar7; this_00 != psVar10; this_00 = this_00 + 4) {
          std::string::~string(this_00);
        }
        *(uint *)(this + 0x39c) = *(int *)(this + 0x39c) - (iVar6 - (int)psVar7 & 0xfffffffcU);
        strlen("");
        std::string::assign((char *)(this + 0x394),0x8663f96);
        std::string::assign((string *)(this + 0x390));
        std::string::assign((string *)(this + 0x38c));
        std::string::assign(psVar8);
        std::string::assign((string *)(this + 900));
        std::string::assign((string *)pCVar3);
        piVar1 = local_19c;
        std::string::string((string *)&local_17c,(string *)(local_19c + 2));
        local_16c = piVar1[6];
        local_178 = (undefined1)piVar1[3];
        local_174 = piVar1[4];
        local_170 = piVar1[5];
        local_164 = piVar1[8];
        local_168 = piVar1[7];
        local_15c = piVar1[10];
        local_160 = piVar1[9];
        std::string::string((string *)local_18c,(string *)&local_17c);
        *(undefined1 *)((int)local_18c[0] + local_18c[0][-3]) = std::string::_Rep::_S_terminal;
        ref2::formatString((ref2 *)local_8c,"Mods/%s/init.con",local_18c[0]);
        cVar2 = (**(code **)(*ref2::io::fileManager + 0x10))(ref2::io::fileManager,local_8c);
        if (cVar2 != '\0') {
          psVar7 = (string *)local_cc;
          (**(code **)(*ref2::io::mainConsole + 0x98))(ref2::io::mainConsole);
          std::string::string((string *)local_7c,"",(allocator *)local_6c);
          std::string::string((string *)local_14c,"",local_13c);
          std::string::string((string *)local_12c,"",local_11c);
          std::string::string((string *)local_10c,"",local_fc);
          std::string::string((string *)local_ec,"",local_dc);
          std::string::string(psVar7,"",local_bc);
          std::string::string((string *)local_ac,"",local_9c);
          std::string::string((string *)local_1ac,"",(allocator *)local_1bc);
          ppsVar9 = local_7c;
          psVar10 = (string *)&ref2::io::Console::ignoredString_;
          (**(code **)(*ref2::io::mainConsole + 0x24))
                    (ref2::io::mainConsole,local_8c,local_1ac,(string *)local_ac,psVar7,
                     (string *)local_ec,local_10c,local_12c,local_14c,ppsVar9,
                     &ref2::io::Console::ignoredString_);
          LOCK();
          piVar1 = (int *)(local_1ac[0] + -4);
          iVar6 = *piVar1;
          *piVar1 = *piVar1 + -1;
          UNLOCK();
          if (iVar6 < 1) {
            ppsVar9 = local_1cc;
            std::string::_Rep::_M_destroy((allocator *)(local_1ac[0] + -0xc));
            psVar10 = psVar7;
          }
          LOCK();
          piVar1 = (int *)(local_ac[0] + -4);
          psVar7 = (string *)*piVar1;
          *piVar1 = *piVar1 + -1;
          UNLOCK();
          if ((int)psVar7 < 1) {
            ppsVar9 = local_1cc;
            std::string::_Rep::_M_destroy((allocator *)(local_ac[0] + -0xc));
            psVar10 = psVar7;
          }
          LOCK();
          psVar7 = local_cc[0] + -4;
          iVar6 = *(int *)psVar7;
          *(int *)psVar7 = *(int *)psVar7 + -1;
          UNLOCK();
          if (iVar6 < 1) {
            ppsVar9 = local_1cc;
            psVar10 = local_cc[0];
            std::string::_Rep::_M_destroy((allocator *)(local_cc[0] + -0xc));
          }
          LOCK();
          psVar7 = local_ec[0] + -4;
          iVar6 = *(int *)psVar7;
          *(int *)psVar7 = *(int *)psVar7 + -1;
          UNLOCK();
          if (iVar6 < 1) {
            ppsVar9 = local_1cc;
            psVar10 = local_ec[0];
            std::string::_Rep::_M_destroy((allocator *)(local_ec[0] + -0xc));
          }
          LOCK();
          psVar7 = local_10c[0] + -4;
          iVar6 = *(int *)psVar7;
          *(int *)psVar7 = *(int *)psVar7 + -1;
          UNLOCK();
          if (iVar6 < 1) {
            ppsVar9 = local_1cc;
            psVar10 = local_10c[0];
            std::string::_Rep::_M_destroy((allocator *)(local_10c[0] + -0xc));
          }
          LOCK();
          psVar7 = local_12c[0] + -4;
          iVar6 = *(int *)psVar7;
          *(int *)psVar7 = *(int *)psVar7 + -1;
          UNLOCK();
          if (iVar6 < 1) {
            ppsVar9 = local_1cc;
            psVar10 = local_12c[0];
            std::string::_Rep::_M_destroy((allocator *)(local_12c[0] + -0xc));
          }
          LOCK();
          psVar7 = local_14c[0] + -4;
          iVar6 = *(int *)psVar7;
          *(int *)psVar7 = *(int *)psVar7 + -1;
          UNLOCK();
          if (iVar6 < 1) {
            ppsVar9 = local_1cc;
            psVar10 = local_14c[0];
            std::string::_Rep::_M_destroy((allocator *)(local_14c[0] + -0xc));
          }
          LOCK();
          psVar7 = local_7c[0] + -4;
          iVar6 = *(int *)psVar7;
          *(int *)psVar7 = *(int *)psVar7 + -1;
          UNLOCK();
          if (iVar6 < 1) {
            ppsVar9 = local_1cc;
            psVar10 = local_7c[0];
            std::string::_Rep::_M_destroy((allocator *)(local_7c[0] + -0xc));
          }
          uVar5 = (**(code **)(*ref2::io::mainConsole + 0x94))
                            (ref2::io::mainConsole,ppsVar9,psVar10);
          *(undefined4 *)(this + 0x3a4) = uVar5;
          std::string::assign((string *)pCVar3);
          std::string::string((string *)local_1bc,(string *)local_18c);
          getServerInfoIcon(local_1cc,this,local_1bc);
          std::string::assign(psVar8);
          LOCK();
          psVar7 = local_1cc[0] + -4;
          iVar6 = *(int *)psVar7;
          *(int *)psVar7 = *(int *)psVar7 + -1;
          UNLOCK();
          if (iVar6 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(local_1cc[0] + -0xc));
          }
          LOCK();
          piVar1 = (int *)(local_1bc[0] + -4);
          iVar6 = *piVar1;
          *piVar1 = *piVar1 + -1;
          UNLOCK();
          if (iVar6 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(local_1bc[0] + -0xc));
          }
          iVar6 = std::string::compare((char *)psVar8);
          if (iVar6 == 0) {
            strlen("");
            std::string::assign((char *)psVar8,0x8663f96);
          }
          local_1bc[0] = *(int *)(this + 0x37c);
          psVar7 = (string *)
                   std::
                   __simple_alloc<std::_List_node<dice::bf::CustomGame>,std::__default_alloc_template<true,0>>
                   ::allocate(1);
          if ((CustomGame *)(psVar7 + 8) != (CustomGame *)0x0) {
            CustomGame::CustomGame((CustomGame *)(psVar7 + 8),pCVar3);
          }
          *(int *)psVar7 = local_1bc[0];
          *(int *)(psVar7 + 4) = *(int *)(local_1bc[0] + 4);
          **(int **)(local_1bc[0] + 4) = (int)psVar7;
          *(string **)(local_1bc[0] + 4) = psVar7;
          local_1cc[0] = psVar7;
        }
        LOCK();
        piVar1 = (int *)(local_8c[0] + -4);
        iVar6 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar6 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_8c[0] + -0xc));
        }
        LOCK();
        piVar1 = local_18c[0] + -1;
        iVar6 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar6 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_18c[0] + -3));
        }
        LOCK();
        piVar1 = (int *)(local_17c + -4);
        iVar6 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar6 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_17c + -0xc));
        }
        local_19c = (int *)*local_19c;
      } while (local_19c != local_5c[0]);
    }
    local_1e8 = (string *)(this + 0x388);
    local_1ec = (vector<std::string,std::allocator<std::string>> *)(this + 0x398);
    local_18c[0] = local_5c[0];
    std::string::assign((string *)pCVar3);
    std::string::assign((string *)(this + 900));
    std::string::assign(local_1e8);
    std::string::assign((string *)(this + 0x38c));
    std::string::assign((string *)(this + 0x390));
    std::string::assign((string *)(this + 0x394));
    std::vector<std::string,std::allocator<std::string>>::operator=(local_1ec,(vector *)&local_34);
    *(undefined4 *)(this + 0x3a4) = local_28;
    this[0x3b4] = (Setup)0x0;
    (**(code **)(*ref2::io::mainConsole + 0x9c))(ref2::io::mainConsole,0);
    std::_List_base<dice::ref2::io::FileInfo,std::allocator<dice::ref2::io::FileInfo>>::clear
              ((_List_base<dice::ref2::io::FileInfo,std::allocator<dice::ref2::io::FileInfo>> *)
               local_5c);
    std::__default_alloc_template<true,0>::deallocate(local_5c[0],0x2c);
    for (psVar8 = local_34; psVar8 != local_30; psVar8 = psVar8 + 4) {
      std::string::~string(psVar8);
    }
    std::__simple_alloc<std::string,std::__default_alloc_template<true,0>>::deallocate
              (local_34,local_2c - (int)local_34 >> 2);
    std::string::~string(local_38);
    std::string::~string(local_3c);
    std::string::~string(local_40);
    std::string::~string(local_44);
    std::string::~string(local_48);
    std::string::~string((string *)local_4c);
    uVar5 = 1;
  }
  return uVar5;
}

