// Original: handleChatMessage
// Cleaned: handleChatMessage
// Address: 0x0813BAE0


/* dice::bf::GameServer::handleChatMessage(dice::bf::ChatMessage const&) */

void __thiscall dice::bf::GameServer::handleChatMessage(GameServer *this,ChatMessage *param_1)

{
  size_t *psVar1;
  ChatMessage CVar2;
  ChatMessage CVar3;
  EventLogger *this_00;
  ClientConnection *pCVar4;
  int iVar5;
  int *piVar6;
  char *pcVar7;
  uint uVar8;
  wchar_t *pwVar9;
  string *psVar10;
  ostream *poVar11;
  allocator *paVar12;
  IPlayer *pIVar13;
  GameServer *extraout_ECX;
  GameServer *extraout_ECX_00;
  GameServer *pGVar14;
  allocator *extraout_ECX_01;
  uint *puVar15;
  wchar_t *pwVar16;
  bool bVar17;
  ChatMessage *pCVar18;
  char cVar19;
  char **ppcVar20;
  char *pcVar21;
  allocator *paVar22;
  char *pcVar23;
  ChatMessage *local_1c4;
  GameServer *local_19c;
  uint local_194;
  uint local_190;
  undefined4 local_18c [2];
  int local_184;
  undefined4 local_180;
  undefined4 local_17c;
  undefined4 local_178;
  undefined4 local_174;
  undefined1 local_170;
  undefined4 local_16c;
  undefined4 local_168;
  undefined4 local_164;
  char *local_160;
  char *local_15c;
  int local_158;
  uint local_154;
  locale local_150 [8];
  undefined4 local_148;
  undefined4 local_144;
  undefined1 local_140;
  undefined4 local_13c;
  undefined4 local_138;
  undefined4 local_134;
  undefined1 *local_130;
  undefined4 local_12c;
  ios_base local_128 [140];
  char *local_9c [4];
  char *local_8c [4];
  char *local_7c [4];
  char *local_6c [4];
  int local_5c [4];
  wchar_t local_4c [4];
  int local_3c [4];
  undefined4 *local_2c [7];
  
  bVar17 = *(int *)param_1 == 0;
  local_19c = (GameServer *)0xffffffff;
  CVar2 = param_1[0x50];
  CVar3 = param_1[0x51];
  LOCK();
  DAT_08712508 = DAT_08712508 + 1;
  UNLOCK();
  local_2c[0] = &DAT_0871250c;
  (**(code **)(*ref2::world::playerManager + 0x20))(ref2::world::playerManager);
  if ((((CVar2 == (ChatMessage)0x0) && (CVar3 == (ChatMessage)0x0)) &&
      (*(int *)(param_1 + 0x4c) != -1)) &&
     ((pCVar4 = (ClientConnection *)getClient((int)this), pCVar4 != (ClientConnection *)0x0 &&
      (iVar5 = ClientConnection::getPlayer(pCVar4), iVar5 != 0)))) {
    ClientConnection::getPlayer(pCVar4);
    ClientConnection::getPlayer(pCVar4);
    iVar5 = ClientConnection::getPlayer(pCVar4);
    local_19c = *(GameServer **)(iVar5 + 0x7c);
    if (bVar17) {
      std::wstring::wstring((wstring *)local_3c,L" [",(allocator *)local_4c);
      std::string::string((string *)local_6c,"TEAM_CHAT_AXIS",(allocator *)local_7c);
      ref2::Locale::getWideLocale((string *)local_5c);
      std::wstring::wstring((wstring *)local_4c,(wstring *)local_5c);
      wcslen(L"]: ");
      std::wstring::append(local_4c,0x867464c);
      std::wstring::append((wstring *)local_3c);
      LOCK();
      piVar6 = (int *)(local_4c[0] + L'\xfffffffc');
      iVar5 = *piVar6;
      *piVar6 = *piVar6 + -1;
      UNLOCK();
      if (iVar5 < 1) {
        std::wstring::_Rep::_M_destroy((allocator *)(local_4c[0] + L'\xfffffff4'));
      }
      LOCK();
      piVar6 = (int *)(local_5c[0] + -4);
      iVar5 = *piVar6;
      *piVar6 = *piVar6 + -1;
      UNLOCK();
      if (iVar5 < 1) {
        std::wstring::_Rep::_M_destroy((allocator *)(local_5c[0] + -0xc));
      }
      LOCK();
      piVar6 = (int *)(local_6c[0] + -4);
      iVar5 = *piVar6;
      *piVar6 = *piVar6 + -1;
      UNLOCK();
      pcVar21 = local_6c[0];
      if (iVar5 < 1) {
        pcVar21 = (char *)std::string::_Rep::_M_destroy((allocator *)(local_6c[0] + -0xc));
      }
      std::wstring::wstring((wstring *)local_8c,L" [",(allocator *)local_7c);
      std::string::string((string *)local_5c,"TEAM_CHAT_ALLIES",(allocator *)local_4c);
      ref2::Locale::getWideLocale((string *)local_6c);
      std::wstring::wstring((wstring *)local_7c,(wstring *)local_6c);
      pcVar7 = (char *)wcslen(L"]: ");
      std::wstring::append((wchar_t *)local_7c,0x867464c);
      ppcVar20 = local_7c;
      std::wstring::append((wstring *)local_8c);
      LOCK();
      piVar6 = (int *)(local_7c[0] + -4);
      iVar5 = *piVar6;
      *piVar6 = *piVar6 + -1;
      UNLOCK();
      if (iVar5 < 1) {
        ppcVar20 = local_9c;
        pcVar7 = local_7c[0];
        pcVar21 = local_7c[0];
        std::wstring::_Rep::_M_destroy((allocator *)(local_7c[0] + -0xc));
      }
      LOCK();
      piVar6 = (int *)(local_6c[0] + -4);
      iVar5 = *piVar6;
      *piVar6 = *piVar6 + -1;
      UNLOCK();
      if (iVar5 < 1) {
        ppcVar20 = local_9c;
        pcVar7 = local_6c[0];
        pcVar21 = local_6c[0];
        std::wstring::_Rep::_M_destroy((allocator *)(local_6c[0] + -0xc));
      }
      LOCK();
      psVar1 = (size_t *)(local_5c[0] + -4);
      pcVar23 = (char *)*psVar1;
      *psVar1 = *psVar1 - 1;
      UNLOCK();
      if ((int)pcVar23 < 1) {
        ppcVar20 = local_9c;
        pcVar21 = pcVar23;
        std::string::_Rep::_M_destroy((allocator *)(local_5c[0] + -0xc));
        pcVar7 = pcVar23;
      }
      piVar6 = (int *)ClientConnection::getPlayer(pCVar4);
      piVar6 = (int *)(**(code **)(*piVar6 + 0x1c))(piVar6,ppcVar20,pcVar7,pcVar21);
      uVar8 = *(int *)(*piVar6 + -0xc) + 1;
      pwVar9 = operator_new__(uVar8 * 4);
      pwVar16 = pwVar9;
      for (uVar8 = uVar8 & 0x3fffffff; uVar8 != 0; uVar8 = uVar8 - 1) {
        *pwVar16 = L'\0';
        pwVar16 = pwVar16 + 1;
      }
      iVar5 = *(int *)(*piVar6 + -0xc);
      *(char *)(iVar5 + *piVar6) = std::string::_Rep::_S_terminal;
      mbstowcs(pwVar9,(char *)*piVar6,iVar5 + 1);
      std::wstring::wstring((wstring *)local_9c,pwVar9,(allocator *)local_7c);
      if (pwVar9 != (wchar_t *)0x0) {
        operator_delete__(pwVar9);
      }
      std::string::string((string *)local_6c,(char *)(param_1 + 4),(allocator *)local_5c);
      iVar5 = *(int *)(local_6c[0] + -0xc);
      pwVar9 = operator_new__((iVar5 + 1U) * 4);
      pwVar16 = pwVar9;
      for (uVar8 = iVar5 + 1U & 0x3fffffff; uVar8 != 0; uVar8 = uVar8 - 1) {
        *pwVar16 = L'\0';
        pwVar16 = pwVar16 + 1;
      }
      iVar5 = *(int *)(local_6c[0] + -0xc);
      local_6c[0][iVar5] = std::string::_Rep::_S_terminal;
      mbstowcs(pwVar9,local_6c[0],iVar5 + 1);
      std::wstring::wstring((wstring *)local_7c,pwVar9,(allocator *)local_4c);
      if (pwVar9 != (wchar_t *)0x0) {
        operator_delete__(pwVar9);
      }
      LOCK();
      piVar6 = (int *)(local_6c[0] + -4);
      iVar5 = *piVar6;
      *piVar6 = *piVar6 + -1;
      UNLOCK();
      if (iVar5 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_6c[0] + -0xc));
      }
      if (local_19c == (GameServer *)0x1) {
        std::operator+((wstring *)local_5c,(wstring *)local_9c);
        std::operator+((wstring *)local_6c,(wstring *)local_5c);
      }
      else {
        std::operator+((wstring *)local_5c,(wstring *)local_9c);
        std::operator+((wstring *)local_6c,(wstring *)local_5c);
      }
      std::wstring::assign((wstring *)local_2c);
      LOCK();
      piVar6 = (int *)(local_6c[0] + -4);
      iVar5 = *piVar6;
      *piVar6 = *piVar6 + -1;
      UNLOCK();
      if (iVar5 < 1) {
        std::wstring::_Rep::_M_destroy((allocator *)(local_6c[0] + -0xc));
      }
      LOCK();
      piVar6 = (int *)(local_5c[0] + -4);
      iVar5 = *piVar6;
      *piVar6 = *piVar6 + -1;
      UNLOCK();
      if (iVar5 < 1) {
        std::wstring::_Rep::_M_destroy((allocator *)(local_5c[0] + -0xc));
      }
      LOCK();
      piVar6 = (int *)(local_7c[0] + -4);
      iVar5 = *piVar6;
      *piVar6 = *piVar6 + -1;
      UNLOCK();
      if (iVar5 < 1) {
        std::wstring::_Rep::_M_destroy((allocator *)(local_7c[0] + -0xc));
      }
      LOCK();
      piVar6 = (int *)(local_9c[0] + -4);
      iVar5 = *piVar6;
      *piVar6 = *piVar6 + -1;
      UNLOCK();
      if (iVar5 < 1) {
        std::wstring::_Rep::_M_destroy((allocator *)(local_9c[0] + -0xc));
      }
      LOCK();
      piVar6 = (int *)(local_8c[0] + -4);
      iVar5 = *piVar6;
      *piVar6 = *piVar6 + -1;
      UNLOCK();
      if (iVar5 < 1) {
        std::wstring::_Rep::_M_destroy((allocator *)(local_8c[0] + -0xc));
      }
      LOCK();
      piVar6 = (int *)(local_3c[0] + -4);
      iVar5 = *piVar6;
      *piVar6 = *piVar6 + -1;
      UNLOCK();
      if (iVar5 < 1) {
        std::wstring::_Rep::_M_destroy((allocator *)(local_3c[0] + -0xc));
      }
    }
    else {
      piVar6 = (int *)ClientConnection::getPlayer(pCVar4);
      piVar6 = (int *)(**(code **)(*piVar6 + 0x1c))(piVar6);
      uVar8 = *(int *)(*piVar6 + -0xc) + 1;
      pwVar9 = operator_new__(uVar8 * 4);
      pwVar16 = pwVar9;
      for (uVar8 = uVar8 & 0x3fffffff; uVar8 != 0; uVar8 = uVar8 - 1) {
        *pwVar16 = L'\0';
        pwVar16 = pwVar16 + 1;
      }
      iVar5 = *(int *)(*piVar6 + -0xc);
      *(char *)(iVar5 + *piVar6) = std::string::_Rep::_S_terminal;
      mbstowcs(pwVar9,(char *)*piVar6,iVar5 + 1);
      std::wstring::wstring((wstring *)local_9c,pwVar9,(allocator *)local_8c);
      if (pwVar9 != (wchar_t *)0x0) {
        operator_delete__(pwVar9);
      }
      std::wstring::assign((wstring *)local_2c);
      LOCK();
      piVar6 = (int *)(local_9c[0] + -4);
      iVar5 = *piVar6;
      *piVar6 = *piVar6 + -1;
      UNLOCK();
      if (iVar5 < 1) {
        std::wstring::_Rep::_M_destroy((allocator *)(local_9c[0] + -0xc));
      }
      wcslen(L": ");
      std::wstring::append((wchar_t *)local_2c,0x8674650);
      std::string::string((string *)local_8c,(char *)(param_1 + 4),(allocator *)local_7c);
      iVar5 = *(int *)(local_8c[0] + -0xc);
      pwVar9 = operator_new__((iVar5 + 1U) * 4);
      pwVar16 = pwVar9;
      for (uVar8 = iVar5 + 1U & 0x3fffffff; uVar8 != 0; uVar8 = uVar8 - 1) {
        *pwVar16 = L'\0';
        pwVar16 = pwVar16 + 1;
      }
      iVar5 = *(int *)(local_8c[0] + -0xc);
      local_8c[0][iVar5] = std::string::_Rep::_S_terminal;
      mbstowcs(pwVar9,local_8c[0],iVar5 + 1);
      std::wstring::wstring((wstring *)local_9c,pwVar9,(allocator *)local_6c);
      if (pwVar9 != (wchar_t *)0x0) {
        operator_delete__(pwVar9);
      }
      std::wstring::append((wstring *)local_2c);
      LOCK();
      piVar6 = (int *)(local_9c[0] + -4);
      iVar5 = *piVar6;
      *piVar6 = *piVar6 + -1;
      UNLOCK();
      if (iVar5 < 1) {
        std::wstring::_Rep::_M_destroy((allocator *)(local_9c[0] + -0xc));
      }
      LOCK();
      piVar6 = (int *)(local_8c[0] + -4);
      iVar5 = *piVar6;
      *piVar6 = *piVar6 + -1;
      UNLOCK();
      if (iVar5 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_8c[0] + -0xc));
      }
    }
    local_1c4 = param_1 + 4;
    std::ios_base::ios_base(local_128);
    local_18c[0] = std::stringstream::VTT._8_4_;
    local_12c = 0x8712490;
    *(undefined4 *)((int)local_18c + *(int *)(std::stringstream::VTT._8_4_ + -0xc)) =
         std::stringstream::VTT._12_4_;
    std::ios::init((EVP_PKEY_CTX *)((int)local_18c + *(int *)(std::stringstream::VTT._8_4_ + -0xc)))
    ;
    local_184 = std::stringstream::VTT._16_4_;
    local_18c[1] = 0;
    *(undefined4 *)((ostream *)&local_184 + *(int *)(std::stringstream::VTT._16_4_ + -0xc)) =
         std::stringstream::VTT._20_4_;
    std::ios::init((EVP_PKEY_CTX *)((ostream *)&local_184 + *(int *)(local_184 + -0xc)));
    *(undefined4 *)((int)local_18c + *(int *)(std::stringstream::VTT._4_4_ + -0xc)) =
         std::stringstream::VTT._24_4_;
    local_18c[0] = 0x87126a4;
    local_12c = 0x87126cc;
    local_184 = 0x87126b8;
    local_180 = 0x8712540;
    local_17c = 0;
    local_178 = 0;
    local_174 = 0x2000;
    local_170 = 0;
    local_16c = 0;
    local_168 = 0;
    local_164 = 0;
    local_160 = (char *)0x0;
    local_15c = (char *)0x0;
    local_158 = 0;
    local_154 = 0;
    std::locale::locale(local_150);
    local_148 = 0;
    local_144 = 0;
    local_140 = 0;
    local_13c = 0;
    local_138 = 0;
    local_134 = 0;
    local_180 = 0x8712610;
    LOCK();
    DAT_08712738 = DAT_08712738 + 1;
    UNLOCK();
    local_178 = std::string::_S_empty_rep_storage;
    local_130 = &DAT_0871273c;
    local_174 = 0x200;
    local_154 = 0x18;
    (*(code *)std::stringbuf::vtable._64_4_)(&local_180,0,0);
    std::ios::init((EVP_PKEY_CTX *)&local_12c);
    if (bVar17) {
      if (local_19c == (GameServer *)0x1) {
        pcVar21 = "-- [Axis] ";
      }
      else {
        pcVar21 = "-- [Allies] ";
      }
    }
    else {
      pcVar21 = "-- [Global] ";
    }
    std::operator<<((ostream *)&local_184,pcVar21);
    cVar19 = '\n';
    pcVar21 = ": ";
    pCVar18 = local_1c4;
    piVar6 = (int *)ClientConnection::getPlayer(pCVar4);
    psVar10 = (string *)(**(code **)(*piVar6 + 0x1c))(piVar6);
    poVar11 = std::operator<<((ostream *)&local_184,psVar10);
    poVar11 = std::operator<<(poVar11,pcVar21);
    poVar11 = std::operator<<(poVar11,(char *)pCVar18);
    std::operator<<(poVar11,cVar19);
    if ((local_154 & 0x10) == 0) {
      paVar12 = extraout_ECX_01;
      paVar22 = extraout_ECX_01;
      std::string::string((string *)local_9c,(string *)&local_130);
    }
    else {
      local_194 = *(uint *)(local_130 + -0xc);
      if (local_160 < local_15c) {
        puVar15 = &local_194;
        local_190 = local_158 - (int)local_160;
        if (*(uint *)(local_130 + -0xc) <= (uint)(local_158 - (int)local_160)) {
          puVar15 = &local_190;
        }
        local_194 = *puVar15;
      }
      paVar22 = (allocator *)local_8c;
      paVar12 = (allocator *)(local_160 + local_194);
      std::string::string<char*>((string *)local_9c,local_160,(char *)paVar12,paVar22);
    }
    (**(code **)(*ref2::io::mainConsole + 0x10))(ref2::io::mainConsole,local_9c,paVar12,paVar22);
    LOCK();
    piVar6 = (int *)(local_9c[0] + -4);
    iVar5 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    if (iVar5 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_9c[0] + -0xc));
    }
    this_00 = *(EventLogger **)(setup + 0x410);
    if (this_00 != (EventLogger *)0x0) {
      std::string::string((string *)local_9c,"chat",(allocator *)local_8c);
      pIVar13 = (IPlayer *)ClientConnection::getPlayer(pCVar4);
      EventLogger::beginEvent(this_00,(string *)local_9c,pIVar13);
      LOCK();
      piVar6 = (int *)(local_9c[0] + -4);
      iVar5 = *piVar6;
      *piVar6 = *piVar6 + -1;
      UNLOCK();
      if (iVar5 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_9c[0] + -0xc));
      }
      std::string::string((string *)local_9c,"team",(allocator *)local_8c);
      EventLogger::addEventParam(this_00,(string *)local_9c,(bVar17 ^ 1) - 1 & (uint)local_19c);
      LOCK();
      piVar6 = (int *)(local_9c[0] + -4);
      iVar5 = *piVar6;
      *piVar6 = *piVar6 + -1;
      UNLOCK();
      if (iVar5 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_9c[0] + -0xc));
      }
      std::string::string((string *)local_9c,(char *)local_1c4,(allocator *)local_8c);
      std::string::string((string *)local_7c,"text",(allocator *)local_6c);
      EventLogger::addEventParam(this_00,(string *)local_7c,(string *)local_9c);
      LOCK();
      piVar6 = (int *)(local_7c[0] + -4);
      iVar5 = *piVar6;
      *piVar6 = *piVar6 + -1;
      UNLOCK();
      if (iVar5 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_7c[0] + -0xc));
      }
      LOCK();
      piVar6 = (int *)(local_9c[0] + -4);
      iVar5 = *piVar6;
      *piVar6 = *piVar6 + -1;
      UNLOCK();
      if (iVar5 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_9c[0] + -0xc));
      }
      EventLogger::endEvent(this_00);
    }
    local_18c[0] = 0x87126a4;
    local_12c = 0x87126cc;
    local_184 = 0x87126b8;
    local_180 = 0x8712610;
    std::string::_Rep::_M_dispose((allocator *)(local_130 + -0xc));
    std::streambuf::~streambuf((streambuf *)&local_180);
    std::iostream::~iostream((iostream *)local_18c);
    std::ios::~ios((ios *)&local_12c);
  }
  local_9c[0] = *(char **)(*(int *)(this + 0x100) + 8);
  local_8c[0] = *(char **)(this + 0x100);
  pGVar14 = this;
  if (local_9c[0] != local_8c[0]) {
    do {
      pCVar4 = *(ClientConnection **)(local_9c[0] + 0x14);
      if (pCVar4[8] != (ClientConnection)0x0) {
        if (*(int *)(param_1 + 0x4c) == -1) {
LAB_0813bc50:
          if ((!bVar17) ||
             ((iVar5 = ClientConnection::getPlayer(pCVar4), iVar5 != 0 &&
              (iVar5 = ClientConnection::getPlayer(pCVar4), pGVar14 = local_19c,
              *(GameServer **)(iVar5 + 0x7c) == local_19c)))) {
            paVar22 = (allocator *)local_7c;
            std::string::string((string *)local_8c,(char *)(param_1 + 4),paVar22);
            StringManager::addStringMsg
                      (*(StringManager **)(pCVar4 + 0x2c),local_8c,*(undefined4 *)param_1,
                       *(undefined4 *)(param_1 + 0x4c),param_1[0x50],param_1[0x51],paVar22,pGVar14);
            LOCK();
            piVar6 = (int *)(local_8c[0] + -4);
            iVar5 = *piVar6;
            *piVar6 = *piVar6 + -1;
            UNLOCK();
            if (iVar5 < 1) {
              std::string::_Rep::_M_destroy((allocator *)(local_8c[0] + -0xc));
            }
          }
        }
        else {
          iVar5 = ClientConnection::getPlayer(pCVar4);
          if (iVar5 != 0) {
            piVar6 = (int *)ClientConnection::getPlayer(pCVar4);
            iVar5 = (**(code **)(*piVar6 + 0x48))(piVar6);
            pGVar14 = extraout_ECX_00;
            if (iVar5 != *(int *)(param_1 + 0x4c)) goto LAB_0813bc50;
          }
        }
      }
      local_8c[0] = local_9c[0];
      std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)local_9c);
      local_8c[0] = *(char **)(this + 0x100);
      pGVar14 = extraout_ECX;
    } while (local_9c[0] != local_8c[0]);
  }
  LOCK();
  piVar6 = local_2c[0] + -1;
  iVar5 = *piVar6;
  *piVar6 = *piVar6 + -1;
  UNLOCK();
  if (iVar5 < 1) {
    std::wstring::_Rep::_M_destroy((allocator *)(local_2c[0] + -3));
  }
  return;
}

