// Original: executeLine
// Cleaned: executeLine
// Address: 0x0834FA50


/* dice::ref2::console::InteractiveConsole::executeLine(std::string const&, std::string&, bool,
   bool, bool, bool, bool) */

void __thiscall
dice::ref2::console::InteractiveConsole::executeLine
          (InteractiveConsole *this,string *param_1,string *param_2,bool param_3,bool param_4,
          bool param_5,bool param_6,bool param_7)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  size_t sVar4;
  uint *puVar5;
  string *psVar6;
  ostream *poVar7;
  uint uVar8;
  uint uVar9;
  undefined4 *extraout_ECX;
  size_t *psVar10;
  byte *pbVar11;
  bool bVar12;
  bool bVar13;
  undefined8 uVar14;
  undefined4 *puVar15;
  char *pcVar16;
  undefined4 uVar17;
  int **ppiVar18;
  undefined4 *puVar19;
  allocator *paVar20;
  string *psVar21;
  deque<std::string,std::allocator<std::string>> *local_42c;
  uint local_40c;
  uint local_408;
  uint local_404;
  uint local_400;
  int local_3fc [4];
  int local_3ec [4];
  int local_3dc [4];
  int local_3cc [4];
  int local_3bc [4];
  undefined4 local_3ac [2];
  undefined4 local_3a4;
  undefined4 local_3a0 [8];
  char *local_380;
  char *local_37c;
  int local_378;
  byte local_374;
  undefined1 *local_350;
  undefined4 local_34c;
  ios_base local_348 [140];
  int local_2bc [4];
  undefined *local_2ac [2];
  undefined4 local_2a4 [20];
  int local_254;
  undefined *local_250;
  ios_base local_24c [144];
  int *local_1bc;
  int local_1b8;
  int local_1b4;
  int *local_1b0;
  undefined *local_1ac [2];
  undefined4 local_1a4 [20];
  int local_154;
  undefined *local_150;
  ios_base local_14c [144];
  int *local_bc;
  int local_b8;
  int local_b4;
  int *local_b0;
  size_t *local_ac [4];
  size_t local_9c [35];
  
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  local_ac[0] = (size_t *)&DAT_0871273c;
  std::ios_base::ios_base(local_14c);
  local_150 = (undefined *)0x8712490;
  std::istream::istream((istream *)local_1ac,(streambuf *)(std::istringstream::VTT + 4));
  local_1ac[0] = &DAT_087124e4;
  local_150 = &DAT_087124f8;
  std::stringbuf::stringbuf((stringbuf *)local_1a4,param_1,8);
  std::ios::init((EVP_PKEY_CTX *)&local_150);
  do {
    do {
      cVar1 = std::ios::widen((char)local_1ac + (char)*(undefined4 *)(local_1ac[0] + -0xc));
      psVar10 = local_9c;
      iVar2 = (int)cVar1;
      uVar17 = 0x80;
      piVar3 = (int *)std::istream::getline((char **)local_1ac,psVar10,(FILE *)0x80);
      if ((*(byte *)((int)piVar3 + *(int *)(*piVar3 + -0xc) + 0x14) & 2) != 0) {
        local_1ac[0] = &DAT_087124e4;
        local_150 = &DAT_087124f8;
        local_1a4[0] = 0x8712610;
        std::string::_Rep::_M_dispose((allocator *)(local_154 + -0xc));
        std::streambuf::~streambuf((streambuf *)local_1a4);
        std::istream::~istream((istream *)local_1ac);
        std::ios::~ios((ios *)&local_150);
        LOCK();
        psVar10 = local_ac[0] + -1;
        sVar4 = *psVar10;
        *psVar10 = *psVar10 - 1;
        UNLOCK();
        if ((int)sVar4 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_ac[0] + -3));
        }
        return;
      }
      sVar4 = strlen((char *)local_9c);
      if (std::string::_Rep::_S_max_size < sVar4) {
        std::__throw_length_error("basic_string::assign");
      }
      bVar12 = false;
      if (((0 < (int)local_ac[0][-1]) || (local_9c < local_ac[0])) ||
         ((size_t *)((int)local_ac[0] + local_ac[0][-3]) < local_9c)) {
        bVar12 = true;
      }
      if (bVar12) {
        psVar6 = std::string::_M_replace_safe<char_const*>
                           ((string *)local_ac,local_ac[0],
                            (byte *)((int)local_ac[0] + local_ac[0][-3]),local_9c,
                            (int)local_9c + sVar4,psVar10,uVar17,iVar2);
      }
      else {
        if ((uint)((int)local_9c - (int)local_ac[0]) < sVar4) {
          if (local_9c != local_ac[0]) {
            memmove(local_ac[0],local_9c,sVar4);
          }
        }
        else {
          memcpy(local_ac[0],local_9c,sVar4);
        }
        local_ac[0][-3] = sVar4;
        psVar6 = (string *)(uint)std::string::_Rep::_S_terminal;
        *(byte *)((int)local_ac[0] + sVar4) = std::string::_Rep::_S_terminal;
      }
      if (param_3) {
        psVar21 = psVar6;
        std::string::string((string *)&local_bc,(string *)(this + 0x168));
        uVar17 = std::string::append((string *)&local_bc);
        (**(code **)(*(int *)this + 0x10))(this,uVar17,psVar6,psVar21);
        LOCK();
        piVar3 = local_bc + -1;
        iVar2 = *piVar3;
        *piVar3 = *piVar3 + -1;
        UNLOCK();
        if (iVar2 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_bc + -3));
        }
      }
      if ((param_5) && (local_ac[0][-3] != 0)) {
        piVar3 = *(int **)(this + 0x44);
        iVar2 = (*(int *)(this + 0x40) - *(int *)(this + 0x38) >> 2) +
                (*(int *)(this + 0x48) - *(int *)(this + 0x4c) >> 2) + -0x80 +
                (*(int *)(this + 0x54) - (int)piVar3 >> 2) * 0x80;
        if (iVar2 != 0) {
          iVar2 = iVar2 + -1;
          local_1b8 = *(int *)(this + 0x3c);
          uVar9 = iVar2 + (*(int *)(this + 0x38) - local_1b8 >> 2);
          if (((int)uVar9 < 0) || (0x7f < (int)uVar9)) {
            if ((int)uVar9 < 1) {
              uVar8 = uVar9 >> 7 | 0xfe000000;
            }
            else {
              uVar8 = (int)uVar9 / 0x80;
            }
            local_b0 = piVar3 + uVar8;
            local_1b8 = *local_b0;
            local_b4 = local_1b8 + 0x200;
            local_bc = (int *)(local_1b8 + (uVar9 + uVar8 * -0x80) * 4);
          }
          else {
            local_bc = (int *)(*(int *)(this + 0x38) + iVar2 * 4);
            local_b4 = *(int *)(this + 0x40);
            local_b0 = piVar3;
          }
          local_1bc = local_bc;
          local_1b4 = local_b4;
          local_1b0 = local_b0;
          local_400 = local_ac[0][-3];
          local_404 = *(uint *)(*local_bc + -0xc);
          puVar5 = &local_404;
          if (local_400 <= local_404) {
            puVar5 = &local_400;
          }
          uVar9 = *puVar5;
          bVar12 = false;
          bVar13 = true;
          psVar10 = local_ac[0];
          pbVar11 = (byte *)*local_bc;
          do {
            if (uVar9 == 0) break;
            uVar9 = uVar9 - 1;
            bVar12 = (byte)*psVar10 < *pbVar11;
            bVar13 = (byte)*psVar10 == *pbVar11;
            psVar10 = (size_t *)((int)psVar10 + 1);
            pbVar11 = pbVar11 + 1;
          } while (bVar13);
          iVar2 = (int)(char)((!bVar12 && !bVar13) - bVar12);
          if (iVar2 == 0) {
            iVar2 = local_400 - local_404;
          }
          local_b8 = local_1b8;
          if (iVar2 == 0) goto LAB_0834fe07;
        }
        local_42c = (deque<std::string,std::allocator<std::string>> *)(this + 0x30);
        if ((uint)((*(int *)(this + 0x48) - *(int *)(this + 0x4c) >> 2) + -0x80 +
                   (*(int *)(this + 0x54) - *(int *)(this + 0x44) >> 2) * 0x80 +
                  (*(int *)(this + 0x40) - *(int *)(this + 0x38) >> 2)) < *(uint *)(this + 0x58)) {
          psVar6 = *(string **)(this + 0x48);
          if (psVar6 == (string *)(*(int *)(this + 0x50) + -4)) goto LAB_08350598;
          iVar2 = 0;
          if (psVar6 != (string *)0x0) {
            std::string::string(psVar6,(string *)local_ac);
            iVar2 = *(int *)(this + 0x48);
          }
        }
        else {
          if (*(int **)(this + 0x38) == (int *)(*(int *)(this + 0x40) + -4)) {
            std::deque<std::string,std::allocator<std::string>>::_M_pop_front_aux(local_42c);
          }
          else {
            std::string::_Rep::_M_dispose((allocator *)(**(int **)(this + 0x38) + -0xc));
            *(int *)(this + 0x38) = *(int *)(this + 0x38) + 4;
          }
          psVar6 = *(string **)(this + 0x48);
          if (psVar6 == (string *)(*(int *)(this + 0x50) + -4)) {
LAB_08350598:
            std::deque<std::string,std::allocator<std::string>>::_M_push_back_aux
                      (local_42c,(string *)local_ac);
            goto LAB_0834fe07;
          }
          iVar2 = 0;
          if (psVar6 != (string *)0x0) {
            std::string::string(psVar6,(string *)local_ac);
            iVar2 = *(int *)(this + 0x48);
          }
        }
        *(int *)(this + 0x48) = iVar2 + 4;
      }
LAB_0834fe07:
    } while (local_ac[0][-3] == 0);
    std::ios_base::ios_base(local_24c);
    local_250 = (undefined *)0x8712490;
    std::istream::istream((istream *)local_2ac,(streambuf *)(std::istringstream::VTT + 4));
    local_2ac[0] = &DAT_087124e4;
    local_250 = &DAT_087124f8;
    std::stringbuf::stringbuf((stringbuf *)local_2a4,local_ac,8);
    puVar15 = local_2a4;
    std::ios::init((EVP_PKEY_CTX *)&local_250);
    LOCK();
    UNLOCK();
    ppiVar18 = &local_bc;
    local_1bc = (int *)&DAT_0871273c;
    LOCK();
    DAT_08712738 = DAT_08712738 + 2;
    UNLOCK();
    local_bc = (int *)&DAT_0871273c;
    std::operator>>((istream *)local_2ac,(string *)&local_1bc);
    uVar14 = (**(code **)(**(int **)(this + 0x1b8) + 0xc))
                       (*(undefined4 *)(this + 0x1b8),local_ac,ppiVar18);
    puVar19 = (undefined4 *)((ulonglong)uVar14 >> 0x20);
    iVar2 = (int)uVar14;
    if (iVar2 != 1) {
      if (iVar2 < 2) {
        if ((iVar2 == 0) && (param_4)) {
          (**(code **)(*(int *)this + 0x10))(this,ppiVar18,0,0);
        }
      }
      else if (iVar2 == 2) {
        if ((param_6) || (this[0x1b5] == (InteractiveConsole)0x0)) {
          if (param_4) {
            std::string::string((string *)local_3ec,"Error: ",(allocator *)local_3dc);
            std::operator+((string *)local_3fc,(string *)local_3ec);
            iVar2 = *(int *)this;
            goto LAB_08350049;
          }
        }
        else {
          std::ios_base::ios_base(local_348);
          local_34c = 0x8712490;
          std::istream::istream((istream *)local_3ac,(streambuf *)(std::stringstream::VTT + 8));
          local_3a4 = std::stringstream::VTT._16_4_;
          *(undefined4 *)((int)local_3a0 + *(int *)(std::stringstream::VTT._16_4_ + -0xc) + -4) =
               std::stringstream::VTT._20_4_;
          std::ios::init((EVP_PKEY_CTX *)
                         ((int)local_3a0 + *(int *)(std::stringstream::VTT._16_4_ + -0xc) + -4));
          *(undefined4 *)((int)local_3ac + *(int *)(std::stringstream::VTT._4_4_ + -0xc)) =
               std::stringstream::VTT._24_4_;
          local_3ac[0] = 0x87126a4;
          local_34c = 0x87126cc;
          local_3a4 = 0x87126b8;
          std::streambuf::streambuf((streambuf *)local_3a0);
          local_3a0[0] = 0x8712610;
          LOCK();
          DAT_08712738 = DAT_08712738 + 1;
          UNLOCK();
          local_350 = &DAT_0871273c;
          std::stringbuf::_M_stringbuf_init(local_3a0,0x18);
          std::ios::init((EVP_PKEY_CTX *)&local_34c);
          pcVar16 = " (";
          psVar6 = (string *)(*(int *)(this + 0x1bc) + 4);
          poVar7 = std::operator<<((ostream *)&local_3a4,"Error ");
          poVar7 = std::operator<<(poVar7,psVar6);
          poVar7 = std::operator<<(poVar7,pcVar16);
          if (((*(uint *)(poVar7 + *(int *)(*(int *)poVar7 + -0xc) + 0xc) & 0x40) == 0) &&
             ((*(uint *)(poVar7 + *(int *)(*(int *)poVar7 + -0xc) + 0xc) & 8) == 0)) {
            poVar7 = (ostream *)
                     std::ostream::operator<<(poVar7,*(ulong *)(*(int *)(this + 0x1bc) + 8));
          }
          else {
            poVar7 = (ostream *)
                     std::ostream::operator<<(poVar7,*(ulong *)(*(int *)(this + 0x1bc) + 8));
          }
          poVar7 = std::operator<<(poVar7,"): ");
          poVar7 = std::operator<<(poVar7,(string *)local_ac);
          if ((local_374 & 0x10) == 0) {
            paVar20 = (allocator *)poVar7;
            std::string::string((string *)local_2bc,(string *)&local_350);
          }
          else {
            local_40c = *(uint *)(local_350 + -0xc);
            if (local_380 < local_37c) {
              puVar5 = &local_40c;
              local_408 = local_378 - (int)local_380;
              if (*(uint *)(local_350 + -0xc) <= (uint)(local_378 - (int)local_380)) {
                puVar5 = &local_408;
              }
              local_40c = *puVar5;
            }
            paVar20 = (allocator *)local_3bc;
            poVar7 = (ostream *)(local_380 + local_40c);
            std::string::string<char*>((string *)local_2bc,local_380,(char *)poVar7,paVar20);
          }
          (**(code **)(*(int *)this + 0x10))(this,local_2bc,poVar7,paVar20);
          LOCK();
          piVar3 = (int *)(local_2bc[0] + -4);
          iVar2 = *piVar3;
          *piVar3 = *piVar3 + -1;
          UNLOCK();
          if (iVar2 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(local_2bc[0] + -0xc));
          }
          std::string::string((string *)local_3dc,"Error ",(allocator *)local_3ec);
          std::operator+((string *)local_3cc,(string *)local_3dc);
          std::string::string((string *)local_2bc,(string *)local_3cc);
          strlen(": ");
          std::string::append((char *)local_2bc,0x86a67a2);
          std::operator+((string *)local_3bc,(string *)local_2bc);
          (**(code **)(*(int *)this + 0x10))(this,local_3bc,ppiVar18);
          LOCK();
          piVar3 = (int *)(local_3bc[0] + -4);
          iVar2 = *piVar3;
          *piVar3 = *piVar3 + -1;
          UNLOCK();
          if (iVar2 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(local_3bc[0] + -0xc));
          }
          LOCK();
          piVar3 = (int *)(local_2bc[0] + -4);
          iVar2 = *piVar3;
          *piVar3 = *piVar3 + -1;
          UNLOCK();
          if (iVar2 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(local_2bc[0] + -0xc));
          }
          LOCK();
          piVar3 = (int *)(local_3cc[0] + -4);
          iVar2 = *piVar3;
          *piVar3 = *piVar3 + -1;
          UNLOCK();
          if (iVar2 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(local_3cc[0] + -0xc));
          }
          LOCK();
          piVar3 = (int *)(local_3dc[0] + -4);
          iVar2 = *piVar3;
          *piVar3 = *piVar3 + -1;
          UNLOCK();
          if (iVar2 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(local_3dc[0] + -0xc));
          }
          local_3ac[0] = 0x87126a4;
          local_34c = 0x87126cc;
          local_3a4 = 0x87126b8;
          local_3a0[0] = 0x8712610;
          std::string::_Rep::_M_dispose((allocator *)(local_350 + -0xc));
          std::streambuf::~streambuf((streambuf *)local_3a0);
          std::iostream::~iostream((iostream *)local_3ac);
          std::ios::~ios((ios *)&local_34c);
        }
      }
      else if (iVar2 == 3) {
        if ((param_6) || (this[0x1b6] == (InteractiveConsole)0x0)) {
          if (!param_4) goto LAB_0834ff04;
          std::string::string((string *)local_3ec,"Echo: ",(allocator *)local_3dc);
          std::operator+((string *)local_3fc,(string *)local_3ec);
          iVar2 = *(int *)this;
          puVar15 = puVar19;
        }
        else {
          puVar15 = extraout_ECX;
          std::string::string((string *)local_3ec,"Echo: ",(allocator *)local_3dc);
          std::operator+((string *)local_3fc,(string *)local_3ec);
          iVar2 = *(int *)this;
        }
LAB_08350049:
        (**(code **)(iVar2 + 0x10))(this,local_3fc,ppiVar18,puVar15);
        LOCK();
        piVar3 = (int *)(local_3fc[0] + -4);
        iVar2 = *piVar3;
        *piVar3 = *piVar3 + -1;
        UNLOCK();
        if (iVar2 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_3fc[0] + -0xc));
        }
        LOCK();
        piVar3 = (int *)(local_3ec[0] + -4);
        iVar2 = *piVar3;
        *piVar3 = *piVar3 + -1;
        UNLOCK();
        if (iVar2 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_3ec[0] + -0xc));
        }
      }
    }
LAB_0834ff04:
    if (param_7) {
      *(int *)(*(int *)(this + 0x1bc) + 8) = *(int *)(*(int *)(this + 0x1bc) + 8) + 1;
    }
    std::string::append(param_2);
    LOCK();
    piVar3 = local_bc + -1;
    iVar2 = *piVar3;
    *piVar3 = *piVar3 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_bc + -3));
    }
    LOCK();
    piVar3 = local_1bc + -1;
    iVar2 = *piVar3;
    *piVar3 = *piVar3 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_1bc + -3));
    }
    local_2ac[0] = &DAT_087124e4;
    local_250 = &DAT_087124f8;
    local_2a4[0] = 0x8712610;
    std::string::_Rep::_M_dispose((allocator *)(local_254 + -0xc));
    std::streambuf::~streambuf((streambuf *)local_2a4);
    std::istream::~istream((istream *)local_2ac);
    std::ios::~ios((ios *)&local_250);
  } while( true );
}

