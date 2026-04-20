// Original: initWorld
// Cleaned: initWorld
// Address: 0x080C5530


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::Setup::initWorld() */

undefined4 __thiscall dice::bf::Setup::initWorld(Setup *this)

{
  int *piVar1;
  _Rb_tree_node *p_Var2;
  int iVar3;
  char cVar4;
  CampaignEntry *pCVar5;
  EventLogger *pEVar6;
  ostream *poVar7;
  tm *__tp;
  undefined4 uVar8;
  char **ppcVar9;
  string *psVar10;
  char *__s;
  char *pcVar11;
  allocator *paVar12;
  char *local_3c8;
  char *local_3c4;
  time_t local_3c0;
  Debug local_3bc [16];
  ostream local_3ac [224];
  char local_2cc [128];
  undefined4 local_24c [2];
  undefined4 local_244;
  undefined4 local_240;
  undefined4 local_23c;
  undefined4 local_238;
  undefined4 local_234;
  undefined1 local_230;
  undefined4 local_22c;
  undefined4 local_228;
  undefined4 local_224;
  char *local_220;
  char *local_21c;
  int local_218;
  uint local_214;
  locale local_210 [8];
  undefined4 local_208;
  undefined4 local_204;
  undefined1 local_200;
  undefined4 local_1fc;
  undefined4 local_1f8;
  undefined4 local_1f4;
  undefined1 *local_1f0;
  undefined4 local_1ec;
  ios_base local_1e8 [140];
  allocator local_15c [16];
  int local_14c [4];
  allocator local_13c [16];
  int local_12c [4];
  allocator local_11c [16];
  int local_10c [4];
  allocator local_fc [16];
  int local_ec [4];
  allocator local_dc [16];
  int local_cc [3];
  string asStack_c0 [4];
  string local_bc [16];
  int local_ac [4];
  allocator local_9c [16];
  int local_8c [4];
  allocator local_7c [16];
  int local_6c [2];
  string local_64 [4];
  string local_60 [4];
  int local_5c [4];
  _Rb_tree_node *local_4c [4];
  int local_3c [4];
  int local_2c [7];
  
  SoundSetup::initSound();
  cVar4 = loadPreStartUp(this);
  uVar8 = 0;
  if (cVar4 != '\0') {
    SoundSetup::initSoundFormat();
    cVar4 = initTime();
    uVar8 = 0;
    if (cVar4 != '\0') {
      cVar4 = initMenu();
      uVar8 = 0;
      if (cVar4 != '\0') {
        std::string::assign((string *)(this + 0x210));
        if (*(int *)(*(int *)(this + 0x210) + -0xc) == 0) {
          strlen("bf1942");
          std::string::assign((char *)(this + 0x210),0x8664746);
        }
        if (this[0x1ad] != (Setup)0x0) {
          generateMapListForCrcContent();
        }
        this[0x216] = (Setup)0x1;
        if (game == 0) {
          loadServerSettings();
          std::
          _Rb_tree<std::string,std::string,std::_Identity<std::string>,std::less<std::string>,std::allocator<std::string>>
          ::clear((_Rb_tree<std::string,std::string,std::_Identity<std::string>,std::less<std::string>,std::allocator<std::string>>
                   *)local_4c);
          std::__simple_alloc<std::_Rb_tree_node<std::string>,std::__default_alloc_template<true,0>>
          ::deallocate(local_4c[0],1);
          std::string::~string(local_60);
          if (&stack0x00000000 != (undefined1 *)0x8c) {
            psVar10 = local_64;
            while ((string *)local_8c != psVar10) {
              psVar10 = psVar10 + -4;
              std::string::~string(psVar10);
            }
          }
          std::string::~string(local_bc);
          std::string::~string(asStack_c0);
          std::string::~string((string *)local_10c);
          std::string::string((string *)local_2c,"",local_15c);
          std::string::string((string *)local_14c,"",local_13c);
          std::string::string((string *)local_12c,"",local_11c);
          std::string::string((string *)local_10c,"",local_fc);
          std::string::string((string *)local_ec,"",local_dc);
          std::string::string((string *)local_cc,"",(allocator *)local_bc);
          std::string::string((string *)local_ac,"",local_9c);
          std::string::string((string *)local_8c,"",local_7c);
          std::string::string((string *)local_5c,"Settings/maplist.con",(allocator *)local_4c);
          getValidLoadSettingsDir((Setup *)local_6c,this,local_5c);
          (**(code **)(*ref2::io::mainConsole + 0x24))
                    (ref2::io::mainConsole,local_6c,local_8c,(string *)local_ac,local_cc,
                     (string *)local_ec,local_10c,local_12c,local_14c,local_2c,
                     &ref2::io::Console::ignoredString_);
          LOCK();
          piVar1 = (int *)(local_6c[0] + -4);
          iVar3 = *piVar1;
          *piVar1 = *piVar1 + -1;
          UNLOCK();
          if (iVar3 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(local_6c[0] + -0xc));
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
          piVar1 = (int *)(local_8c[0] + -4);
          iVar3 = *piVar1;
          *piVar1 = *piVar1 + -1;
          UNLOCK();
          if (iVar3 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(local_8c[0] + -0xc));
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
          piVar1 = (int *)(local_cc[0] + -4);
          iVar3 = *piVar1;
          *piVar1 = *piVar1 + -1;
          UNLOCK();
          if (iVar3 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(local_cc[0] + -0xc));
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
          piVar1 = (int *)(local_10c[0] + -4);
          iVar3 = *piVar1;
          *piVar1 = *piVar1 + -1;
          UNLOCK();
          if (iVar3 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(local_10c[0] + -0xc));
          }
          LOCK();
          piVar1 = (int *)(local_12c[0] + -4);
          iVar3 = *piVar1;
          *piVar1 = *piVar1 + -1;
          UNLOCK();
          if (iVar3 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(local_12c[0] + -0xc));
          }
          LOCK();
          piVar1 = (int *)(local_14c[0] + -4);
          iVar3 = *piVar1;
          *piVar1 = *piVar1 + -1;
          UNLOCK();
          if (iVar3 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(local_14c[0] + -0xc));
          }
          LOCK();
          piVar1 = (int *)(local_2c[0] + -4);
          iVar3 = *piVar1;
          *piVar1 = *piVar1 + -1;
          UNLOCK();
          if (iVar3 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
          }
          pCVar5 = (CampaignEntry *)nextLevelInMaplist(this,true);
          uVar8 = storeMaplist(this,pCVar5);
          if (this[0x33c] != (Setup)0x0) {
            pEVar6 = operator_new(0x48);
            EventLogger::EventLogger(pEVar6);
            *(EventLogger **)(this + 0x410) = pEVar6;
            std::ios_base::ios_base(local_1e8);
            local_1ec = 0x8712490;
            std::istream::istream((istream *)local_24c,(streambuf *)(std::stringstream::VTT + 8));
            local_244 = std::stringstream::VTT._16_4_;
            *(undefined4 *)((int)&local_244 + *(int *)(std::stringstream::VTT._16_4_ + -0xc)) =
                 std::stringstream::VTT._20_4_;
            std::ios::init((EVP_PKEY_CTX *)
                           ((int)&local_244 + *(int *)(std::stringstream::VTT._16_4_ + -0xc)));
            *(undefined4 *)((int)local_24c + *(int *)(std::stringstream::VTT._4_4_ + -0xc)) =
                 std::stringstream::VTT._24_4_;
            local_24c[0] = 0x87126a4;
            local_1ec = 0x87126cc;
            local_244 = 0x87126b8;
            local_240 = 0x8712540;
            local_23c = 0;
            local_238 = 0;
            local_234 = 0x2000;
            local_230 = 0;
            local_22c = 0;
            local_228 = 0;
            local_224 = 0;
            local_220 = (char *)0x0;
            local_21c = (char *)0x0;
            local_218 = 0;
            local_214 = 0;
            std::locale::locale(local_210);
            local_208 = 0;
            local_204 = 0;
            local_200 = 0;
            local_1fc = 0;
            local_1f8 = 0;
            local_1f4 = 0;
            local_240 = 0x8712610;
            LOCK();
            DAT_08712738 = DAT_08712738 + 1;
            UNLOCK();
            local_238 = std::string::_S_empty_rep_storage;
            local_1f0 = &DAT_0871273c;
            local_234 = 0x200;
            local_214 = 0x18;
            (*(code *)std::stringbuf::vtable._64_4_)(&local_240,0,0);
            std::ios::init((EVP_PKEY_CTX *)&local_1ec);
            cVar4 = useOverlayPath(this);
            if (cVar4 == '\0') {
              psVar10 = (string *)getCurrentModPath(this);
            }
            else {
              psVar10 = (string *)getOverlayPath(this);
            }
            std::operator<<((ostream *)&local_244,psVar10);
            poVar7 = std::operator<<((ostream *)&local_244,"Logs/ev_");
            if (((*(uint *)(poVar7 + *(int *)(*(int *)poVar7 + -0xc) + 0xc) & 0x40) == 0) &&
               ((*(uint *)(poVar7 + *(int *)(*(int *)poVar7 + -0xc) + 0xc) & 8) == 0)) {
              poVar7 = (ostream *)std::ostream::operator<<(poVar7,*(ulong *)(this + 800));
            }
            else {
              poVar7 = (ostream *)std::ostream::operator<<(poVar7,*(ulong *)(this + 800));
            }
            __s = local_2cc;
            std::operator<<(poVar7,"-");
            local_3c0 = time((time_t *)0x0);
            __tp = localtime(&local_3c0);
            strftime(__s,0x80,"%Y%m%d_%H%M",__tp);
            std::operator<<((ostream *)&local_244,__s);
            if (this[0x33d] == (Setup)0x0) {
              pcVar11 = ".xml";
            }
            else {
              pcVar11 = ".zxml";
            }
            std::operator<<((ostream *)&local_244,pcVar11);
            if ((local_214 & 0x10) == 0) {
              std::string::string((string *)local_3c,(string *)&local_1f0);
            }
            else {
              local_3c8 = *(char **)(local_1f0 + -0xc);
              if (local_220 < local_21c) {
                ppcVar9 = &local_3c8;
                local_3c4 = (char *)(local_218 - (int)local_220);
                if (*(char **)(local_1f0 + -0xc) <= (char *)(local_218 - (int)local_220)) {
                  ppcVar9 = &local_3c4;
                }
                local_3c8 = *ppcVar9;
              }
              __s = local_3c8;
              std::string::string<char*>
                        ((string *)local_3c,local_220,local_220 + (int)local_3c8,
                         (allocator *)local_4c);
            }
            cVar4 = EventLogger::openFile(*(EventLogger **)(this + 0x410),(string *)local_3c);
            if (cVar4 == '\0') {
              std::string::string((string *)local_4c,"",(allocator *)local_5c);
              paVar12 = local_7c;
              pcVar11 = "BFMainNewRend/Setup.cpp";
              std::string::string((string *)local_6c,"BFMainNewRend/Setup.cpp",paVar12);
              ref2::Debug::Debug(local_3bc,5,local_6c,0xfe8,local_4c,pcVar11,paVar12,__s);
              poVar7 = std::operator<<(local_3ac,"Couldn\'t open event log ");
              std::operator<<(poVar7,(string *)local_3c);
              ref2::Debug::~Debug(local_3bc);
              LOCK();
              piVar1 = (int *)(local_6c[0] + -4);
              iVar3 = *piVar1;
              *piVar1 = *piVar1 + -1;
              UNLOCK();
              if (iVar3 < 1) {
                std::string::_Rep::_M_destroy((allocator *)(local_6c[0] + -0xc));
              }
              LOCK();
              p_Var2 = local_4c[0] + -4;
              iVar3 = *(int *)p_Var2;
              *(int *)p_Var2 = *(int *)p_Var2 + -1;
              UNLOCK();
              if (iVar3 < 1) {
                std::string::_Rep::_M_destroy((allocator *)(local_4c[0] + -0xc));
              }
              pEVar6 = *(EventLogger **)(this + 0x410);
              if (pEVar6 != (EventLogger *)0x0) {
                EventLogger::~EventLogger(pEVar6);
                operator_delete(pEVar6);
              }
              *(undefined4 *)(this + 0x410) = 0;
            }
            else {
              EventLogger::beginLog(*(EventLogger **)(this + 0x410));
            }
            LOCK();
            piVar1 = (int *)(local_3c[0] + -4);
            iVar3 = *piVar1;
            *piVar1 = *piVar1 + -1;
            UNLOCK();
            if (iVar3 < 1) {
              std::string::_Rep::_M_destroy((allocator *)(local_3c[0] + -0xc));
            }
            local_24c[0] = 0x87126a4;
            local_1ec = 0x87126cc;
            local_244 = 0x87126b8;
            local_240 = 0x8712610;
            std::string::_Rep::_M_dispose((allocator *)(local_1f0 + -0xc));
            std::streambuf::~streambuf((streambuf *)&local_240);
            std::iostream::~iostream((iostream *)local_24c);
            uVar8 = std::ios::~ios((ios *)&local_1ec);
          }
          std::string::string((string *)local_3c,(string *)(this + 700));
          startHostGame(this,this + 0x270,*(undefined4 *)(this + 0x280),
                        *(undefined4 *)(this + 0x284),*(undefined4 *)(this + 0x27c),
                        (float)*(int *)(this + 0x294),(float)*(int *)(this + 0x298),
                        (float)*(int *)(this + 0x29c) / _DAT_086644ac,
                        (float)*(int *)(this + 0x2a0) / _DAT_086644ac,
                        (float)*(int *)(this + 0x2a4) / _DAT_086644ac,
                        (float)*(int *)(this + 0x34c) / _DAT_086644ac,*(undefined4 *)(this + 0x288),
                        *(undefined4 *)(this + 0x28c),(string *)local_3c,this[0x2dd],uVar8);
          LOCK();
          piVar1 = (int *)(local_3c[0] + -4);
          iVar3 = *piVar1;
          *piVar1 = *piVar1 + -1;
          UNLOCK();
          if (iVar3 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(local_3c[0] + -0xc));
          }
        }
        uVar8 = 1;
      }
    }
  }
  return uVar8;
}

