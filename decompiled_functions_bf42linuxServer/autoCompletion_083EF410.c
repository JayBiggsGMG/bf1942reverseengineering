// Original: autoCompletion
// Cleaned: autoCompletion
// Address: 0x083EF410


/* dice::ref2::io::OldConsole::autoCompletion() */

void __thiscall dice::ref2::io::OldConsole::autoCompletion(OldConsole *this)

{
  int *piVar1;
  int iVar2;
  code *pcVar3;
  bool bVar4;
  byte bVar5;
  ConsoleObject *pCVar6;
  undefined1 *puVar7;
  char *pcVar8;
  OldConsole *pOVar9;
  char cVar10;
  istream *piVar11;
  undefined4 uVar12;
  size_t sVar13;
  int *piVar14;
  int iVar15;
  undefined4 uVar16;
  int iVar17;
  string *psVar18;
  char *pcVar19;
  undefined4 *puVar20;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  string *psVar21;
  uint uVar22;
  uint uVar23;
  undefined1 *puVar24;
  string *psVar25;
  undefined1 *puVar26;
  undefined1 *puVar27;
  allocator *paVar28;
  undefined1 auStack_25c [8];
  string *local_254;
  int local_250;
  int local_24c;
  int local_248;
  char local_242;
  char local_241;
  int *local_240;
  OldConsole *local_23c;
  string *local_238;
  OldConsole *local_234;
  size_t local_230;
  uint local_22c;
  int *local_228;
  ConsoleObject *local_224;
  undefined1 local_21d;
  int local_21c [4];
  undefined1 local_20c [16];
  int local_1fc [4];
  int *local_1ec;
  int local_1e8 [3];
  int *local_1dc [4];
  char *local_1cc [4];
  int *local_1bc [4];
  int local_1ac [4];
  undefined *local_19c [2];
  undefined4 local_194 [20];
  int local_144;
  undefined *local_140;
  ios_base local_13c [144];
  int local_ac [4];
  int *local_9c [4];
  int *local_8c;
  string *local_7c;
  string *local_78;
  undefined1 *local_74;
  undefined1 *local_6c;
  char *local_5c [4];
  char *local_4c [4];
  undefined1 *local_3c [4];
  char *local_2c [7];
  
  LOCK();
  UNLOCK();
  local_2c[0] = &DAT_0871273c;
  LOCK();
  UNLOCK();
  local_3c[0] = &DAT_0871273c;
  LOCK();
  UNLOCK();
  local_4c[0] = &DAT_0871273c;
  LOCK();
  UNLOCK();
  local_5c[0] = &DAT_0871273c;
  LOCK();
  DAT_08712738 = DAT_08712738 + 5;
  UNLOCK();
  local_21d = 1;
  local_74 = &local_21d;
  local_6c = &DAT_0871273c;
  local_224 = (ConsoleObject *)0x0;
  local_238 = (string *)0x0;
  local_78 = (string *)0xbc3;
  local_7c = operator_new__(0x2f0c);
  psVar21 = (string *)0x0;
  psVar25 = local_238;
  while (psVar25 < local_78) {
    *(undefined4 *)(local_7c + (int)psVar21 * 4) = 0;
    psVar21 = psVar21 + 1;
    psVar25 = psVar21;
  }
  local_9c[0] = (int *)std::__default_alloc_template<true,0>::allocate(0xc);
  local_23c = this + 0x60;
  *local_9c[0] = (int)local_9c[0];
  local_9c[0][1] = (int)local_9c[0];
  std::string::string((string *)local_ac,(char *)local_23c,(allocator *)local_1ac);
  std::ios_base::ios_base(local_13c);
  local_140 = (undefined *)0x8712490;
  std::istream::istream((istream *)local_19c,(streambuf *)(std::istringstream::VTT + 4));
  local_19c[0] = &DAT_087124e4;
  local_140 = &DAT_087124f8;
  std::stringbuf::stringbuf((stringbuf *)local_194);
  std::ios::init((EVP_PKEY_CTX *)&local_140);
  LOCK();
  piVar14 = (int *)(local_ac[0] + -4);
  iVar17 = *piVar14;
  *piVar14 = *piVar14 + -1;
  UNLOCK();
  if (iVar17 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_ac[0] + -0xc));
  }
  psVar21 = (string *)local_4c;
  psVar25 = (string *)local_3c;
  piVar11 = std::operator>>((istream *)local_19c,psVar25);
  std::operator>>(piVar11,psVar21);
  local_234 = local_23c;
  pOVar9 = local_234;
  do {
    local_234 = pOVar9;
    uVar22 = *(uint *)local_234 + 0xfefefeff & (*(uint *)local_234 ^ 0xffffffff);
    uVar23 = uVar22 & 0x80808080;
    pOVar9 = local_234 + 4;
  } while (uVar23 == 0);
  if ((uVar22 & 0x8080) == 0) {
    uVar23 = uVar23 >> 0x10;
    pOVar9 = local_234 + 6;
  }
  local_234 = pOVar9;
  local_234 = local_234 + ((-3 - (uint)CARRY1((byte)uVar23,(byte)uVar23)) - (int)local_23c);
  if (*(OldConsole **)(this + 0x1bc) == local_234) {
    *(int *)(this + 0x1c4) = *(int *)(this + 0x1c4) + 1;
  }
  else {
    *(undefined4 *)(this + 0x1c4) = 0;
  }
  if ((*(int *)(this + 0x1c4) == 1) ||
     ((this[0x1c0] == (OldConsole)0x0 && (*(int *)(this + 0x1c4) == 2)))) {
    LOCK();
    DAT_08712738 = DAT_08712738 + 1;
    UNLOCK();
    local_1bc[0] = (int *)&DAT_0871273c;
    std::string::assign((string *)local_1bc);
    strlen((char *)local_23c);
    std::string::append((char *)local_1bc,(uint)local_23c);
    (**(code **)(*(int *)this + 0x10))(this);
    LOCK();
    piVar14 = local_1bc[0] + -1;
    iVar17 = *piVar14;
    *piVar14 = *piVar14 + -1;
    UNLOCK();
    if (iVar17 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_1bc[0] + -3));
    }
  }
  if (-1 < *(int *)(local_4c[0] + -4)) {
    std::string::_M_leak_hard();
  }
  if (*local_4c[0] == '\0') {
    psVar21 = (string *)0x0;
    puVar24 = local_3c[0];
    while( true ) {
      if (-1 < *(int *)(puVar24 + -4)) {
        std::string::_M_leak_hard();
        puVar24 = local_3c[0];
      }
      if (psVar21[(int)puVar24] == (string)0x0) break;
      if (-1 < *(int *)(puVar24 + -4)) {
        std::string::_M_leak_hard();
        puVar24 = local_3c[0];
      }
      if (psVar21[(int)puVar24] == (string)0x2e) break;
      psVar21 = psVar21 + 1;
    }
    std::string::string((string *)local_1bc,psVar25,0,(uint)psVar21);
    std::string::assign((string *)local_2c);
    LOCK();
    piVar14 = local_1bc[0] + -1;
    iVar17 = *piVar14;
    *piVar14 = *piVar14 + -1;
    UNLOCK();
    if (iVar17 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_1bc[0] + -3));
    }
    if (-1 < *(int *)(local_3c[0] + -4)) {
      std::string::_M_leak_hard();
    }
    this[0x1c0] = (OldConsole)(psVar21[(int)local_3c[0]] != (string)0x2e);
    local_240 = (int *)ConsoleObjects::getConsoleObjects((ConsoleObjects *)mainConsoleObjects);
    std::string::replace((uint)local_5c,0,*(char **)(local_5c[0] + -0xc),(uint)local_5c[0]);
    local_22c = 10000;
    if (this[0x1c0] == (OldConsole)0x0) {
      local_230 = *(size_t *)(local_3c[0] + -0xc);
      local_228 = *(int **)*local_240;
      puVar24 = auStack_25c;
      puVar27 = auStack_25c;
      if (local_228 != (int *)*local_240) {
        do {
          psVar21 = (string *)local_228[2];
          iVar17 = *(int *)psVar21;
          *(string **)(puVar27 + -0x10) = psVar21;
          pcVar3 = *(code **)(iVar17 + 0x2c);
          *(undefined4 *)(puVar27 + -0x14) = 0x83efebc;
          cVar10 = (*pcVar3)();
          puVar24 = puVar27;
          if (cVar10 != '\0') {
            if (((byte)this[0x184] & 2) == 0) {
              iVar17 = *(int *)psVar21;
              *(string **)(puVar27 + -0x10) = psVar21;
              pcVar3 = *(code **)(iVar17 + 0x18);
              *(undefined4 *)(puVar27 + -0x14) = 0x83efed8;
              uVar22 = (*pcVar3)();
              if ((uVar22 & 2) != 0) goto LAB_083eff0c;
            }
            iVar17 = *(int *)psVar21;
            *(string **)(puVar27 + -0x10) = psVar21;
            pcVar3 = *(code **)(iVar17 + 0xc);
            *(undefined4 *)(puVar27 + -0x14) = 0x83efee9;
            uVar16 = (*pcVar3)();
            uVar12 = *(undefined4 *)(puVar27 + -0x10);
            psVar25 = *(string **)(puVar27 + -0xc);
            *(string *)(local_2c[0] + *(int *)(local_2c[0] + -0xc)) = std::string::_Rep::_S_terminal
            ;
            *(undefined4 *)(puVar27 + -0xc) = uVar16;
            *(char **)(puVar27 + -0x10) = local_2c[0];
            *(undefined4 *)(puVar27 + -0x14) = 0x83eff05;
            iVar17 = strcasecmp(*(char **)(puVar27 + -0x10),*(char **)(puVar27 + -0xc));
            if (iVar17 == 0) {
              *(string **)(puVar27 + -4) = psVar25;
              *(int ***)(puVar27 + -8) = local_1dc;
              *(undefined4 *)(puVar27 + -0xc) = uVar12;
              iVar17 = *(int *)psVar21;
              *(string **)(puVar27 + -0x10) = psVar21;
              pcVar3 = *(code **)(iVar17 + 0xc);
              *(undefined4 *)(puVar27 + -0x14) = 0x83eff3e;
              uVar12 = (*pcVar3)();
              *(undefined4 *)(puVar27 + -0xc) = uVar12;
              *(char ***)(puVar27 + -0x10) = local_1cc;
              *(undefined4 *)(puVar27 + -0x14) = 0x83eff47;
              std::string::string(*(string **)(puVar27 + -0x10),*(char **)(puVar27 + -0xc),
                                  *(allocator **)(puVar27 + -8));
              *(char ***)(puVar27 + -0xc) = local_1cc;
              *(int **)(puVar27 + -0x10) = local_ac;
              *(undefined4 *)(puVar27 + -0x14) = 0x83eff56;
              std::string::string(*(string **)(puVar27 + -0x10),*(string **)(puVar27 + -0xc));
              *(char **)(puVar27 + -0x10) = ".";
              *(undefined4 *)(puVar27 + -0x14) = 0x83eff62;
              sVar13 = strlen(*(char **)(puVar27 + -0x10));
              *(size_t *)(puVar27 + -8) = sVar13;
              *(char **)(puVar27 + -0xc) = ".";
              *(int **)(puVar27 + -0x10) = local_ac;
              *(undefined4 *)(puVar27 + -0x14) = 0x83eff77;
              std::string::append(*(char **)(puVar27 + -0x10),*(uint *)(puVar27 + -0xc));
              iVar17 = *(int *)psVar21;
              *(string **)(puVar27 + -0x10) = psVar21;
              pcVar3 = *(code **)(iVar17 + 0x10);
              *(undefined4 *)(puVar27 + -0x14) = 0x83eff7f;
              uVar12 = (*pcVar3)();
              psVar25 = (string *)&local_1ec;
              *(int **)(puVar27 + -0xc) = local_ac;
              *(int **)(puVar27 + -0x10) = local_1ac;
              *(undefined4 *)(puVar27 + -0x14) = 0x83eff9c;
              std::string::string(*(string **)(puVar27 + -0x10),*(string **)(puVar27 + -0xc));
              *(undefined4 *)(puVar27 + -0x10) = uVar12;
              *(undefined4 *)(puVar27 + -0x14) = 0x83effa4;
              sVar13 = strlen(*(char **)(puVar27 + -0x10));
              *(size_t *)(puVar27 + -8) = sVar13;
              *(undefined4 *)(puVar27 + -0xc) = uVar12;
              *(int **)(puVar27 + -0x10) = local_1ac;
              *(undefined4 *)(puVar27 + -0x14) = 0x83effb5;
              std::string::append(*(char **)(puVar27 + -0x10),*(uint *)(puVar27 + -0xc));
              *(int **)(puVar27 + -0xc) = local_1ac;
              *(int ***)(puVar27 + -0x10) = local_1bc;
              *(undefined4 *)(puVar27 + -0x14) = 0x83effcd;
              std::string::string(*(string **)(puVar27 + -0x10),*(string **)(puVar27 + -0xc));
              *(char **)(puVar27 + -0x10) = " ";
              *(undefined4 *)(puVar27 + -0x14) = 0x83effd9;
              sVar13 = strlen(*(char **)(puVar27 + -0x10));
              *(size_t *)(puVar27 + -8) = sVar13;
              *(char **)(puVar27 + -0xc) = " ";
              *(int ***)(puVar27 + -0x10) = local_1bc;
              *(undefined4 *)(puVar27 + -0x14) = 0x83effee;
              std::string::append(*(char **)(puVar27 + -0x10),*(uint *)(puVar27 + -0xc));
              *(int ***)(puVar27 + -0xc) = local_1bc;
              *(char ***)(puVar27 + -0x10) = local_5c;
              *(undefined4 *)(puVar27 + -0x14) = 0x83f0000;
              std::string::assign(*(string **)(puVar27 + -0x10));
              LOCK();
              piVar14 = local_1bc[0] + -1;
              iVar17 = *piVar14;
              *piVar14 = *piVar14 + -1;
              UNLOCK();
              if (iVar17 < 1) {
                *(int **)(puVar27 + -4) = local_1bc[0];
                *(int **)(puVar27 + -8) = local_1bc[0];
                *(string **)(puVar27 + -0xc) = psVar25;
                *(int **)(puVar27 + -0x10) = local_1bc[0] + -3;
                *(undefined4 *)(puVar27 + -0x14) = 0x83f04de;
                std::string::_Rep::_M_destroy(*(allocator **)(puVar27 + -0x10));
              }
              LOCK();
              piVar14 = (int *)(local_1ac[0] + -4);
              iVar17 = *piVar14;
              *piVar14 = *piVar14 + -1;
              UNLOCK();
              if (iVar17 < 1) {
                *(int *)(puVar27 + -4) = local_1ac[0];
                *(int *)(puVar27 + -8) = local_1ac[0];
                *(string **)(puVar27 + -0xc) = psVar25;
                *(int *)(puVar27 + -0x10) = local_1ac[0] + -0xc;
                *(undefined4 *)(puVar27 + -0x14) = 0x83f04cd;
                std::string::_Rep::_M_destroy(*(allocator **)(puVar27 + -0x10));
              }
              LOCK();
              piVar14 = (int *)(local_ac[0] + -4);
              iVar17 = *piVar14;
              *piVar14 = *piVar14 + -1;
              UNLOCK();
              if (iVar17 < 1) {
                *(int *)(puVar27 + -4) = local_ac[0];
                *(int *)(puVar27 + -8) = local_ac[0];
                *(string **)(puVar27 + -0xc) = psVar25;
                *(int *)(puVar27 + -0x10) = local_ac[0] + -0xc;
                *(undefined4 *)(puVar27 + -0x14) = 0x83f04bc;
                std::string::_Rep::_M_destroy(*(allocator **)(puVar27 + -0x10));
              }
              LOCK();
              piVar14 = (int *)(local_1cc[0] + -4);
              iVar17 = *piVar14;
              *piVar14 = *piVar14 + -1;
              UNLOCK();
              if (iVar17 < 1) {
                *(undefined4 *)(puVar27 + -4) = 0xffffffff;
                *(undefined4 *)(puVar27 + -8) = 0xffffffff;
                *(string **)(puVar27 + -0xc) = psVar25;
                *(char **)(puVar27 + -0x10) = local_1cc[0] + -0xc;
                *(undefined4 *)(puVar27 + -0x14) = 0x83f04ab;
                std::string::_Rep::_M_destroy(*(allocator **)(puVar27 + -0x10));
              }
              *(string *)(local_5c[0] + *(int *)(local_5c[0] + -0xc)) =
                   std::string::_Rep::_S_terminal;
              iVar17 = *(int *)(local_3c[0] + -0xc);
              *(string *)(local_3c[0] + iVar17) = std::string::_Rep::_S_terminal;
              *(string **)(puVar27 + -4) = (string *)(local_3c[0] + iVar17);
              *(size_t *)(puVar27 + -8) = local_230;
              *(char **)(puVar27 + -0xc) = local_5c[0];
              *(undefined1 **)(puVar27 + -0x10) = local_3c[0];
              *(undefined4 *)(puVar27 + -0x14) = 0x83f0098;
              iVar17 = strncasecmp(*(char **)(puVar27 + -0x10),*(char **)(puVar27 + -0xc),
                                   *(size_t *)(puVar27 + -8));
              if (iVar17 == 0) {
                if (local_238 == (string *)0x0) {
                  local_238 = psVar21;
                }
                local_224 = (ConsoleObject *)psVar21;
                uVar22 = *(uint *)(local_5c[0] + -0xc);
                if (local_22c < *(uint *)(local_5c[0] + -0xc)) {
                  uVar22 = local_22c;
                }
                local_22c = uVar22;
                *(undefined4 *)(puVar27 + -0x10) = 1;
                local_1dc[0] = local_9c[0];
                *(undefined4 *)(puVar27 + -0x14) = 0x83f00e7;
                local_1ec = (int *)std::
                                   __simple_alloc<std::_List_node<dice::ref2::ConsoleObject_const*>,std::__default_alloc_template<true,0>>
                                   ::allocate(*(uint *)(puVar27 + -0x10));
                if (local_1ec != (int *)0xfffffff8) {
                  local_1ec[2] = (int)local_224;
                }
                *local_1ec = (int)local_1dc[0];
                local_1ec[1] = local_1dc[0][1];
                *(int **)local_1dc[0][1] = local_1ec;
                local_1dc[0][1] = (int)local_1ec;
                iVar17 = *(int *)(this + 0x1c4);
                if (iVar17 == 1) {
                  *(undefined4 *)(puVar27 + -4) = 0xffffffff;
                  *(undefined4 *)(puVar27 + -8) = 0xffffffff;
                  iVar17 = *(int *)this;
                  *(char ***)(puVar27 + -0xc) = local_5c;
                  *(OldConsole **)(puVar27 + -0x10) = this;
                  pcVar3 = *(code **)(iVar17 + 0x10);
                  *(undefined4 *)(puVar27 + -0x14) = 0x83f0486;
                  (*pcVar3)();
                  iVar17 = *(int *)(this + 0x1c4);
                }
                if (iVar17 == 2) {
                  iVar17 = *(int *)local_224;
                  *(ConsoleObject **)(puVar27 + -0x10) = local_224;
                  pcVar3 = *(code **)(iVar17 + 0x24);
                  *(undefined4 *)(puVar27 + -0x14) = 0x83f0152;
                  iVar15 = (*pcVar3)();
                  iVar17 = *(int *)local_224;
                  *(ConsoleObject **)(puVar27 + -0x10) = local_224;
                  pcVar3 = *(code **)(iVar17 + 0x28);
                  *(undefined4 *)(puVar27 + -0x14) = 0x83f0162;
                  iVar17 = (*pcVar3)();
                  local_241 = iVar15 != iVar17;
                  psVar21 = (string *)0x0;
                  while( true ) {
                    iVar17 = *(int *)local_224;
                    *(ConsoleObject **)(puVar27 + -0x10) = local_224;
                    pcVar3 = *(code **)(iVar17 + 0x28);
                    *(undefined4 *)(puVar27 + -0x14) = 0x83f017f;
                    iVar17 = (*pcVar3)();
                    if (iVar17 <= (int)psVar21) break;
                    if (local_241 == '\0') {
LAB_083f01ad:
                      *(char **)(puVar27 + -0x10) = " ";
                      *(undefined4 *)(puVar27 + -0x14) = 0x83f01ba;
                      sVar13 = strlen(*(char **)(puVar27 + -0x10));
                      *(size_t *)(puVar27 + -8) = sVar13;
                      *(char **)(puVar27 + -0xc) = " ";
                      *(char ***)(puVar27 + -0x10) = local_5c;
                    }
                    else {
                      iVar17 = *(int *)local_224;
                      *(ConsoleObject **)(puVar27 + -0x10) = local_224;
                      pcVar3 = *(code **)(iVar17 + 0x24);
                      *(undefined4 *)(puVar27 + -0x14) = 0x83f01a2;
                      psVar18 = (string *)(*pcVar3)();
                      if (psVar21 != psVar18) goto LAB_083f01ad;
                      *(undefined **)(puVar27 + -0x10) = &DAT_0869f39a;
                      *(undefined4 *)(puVar27 + -0x14) = 0x83f027c;
                      sVar13 = strlen(*(char **)(puVar27 + -0x10));
                      *(size_t *)(puVar27 + -8) = sVar13;
                      *(undefined **)(puVar27 + -0xc) = &DAT_0869f39a;
                      *(char ***)(puVar27 + -0x10) = local_5c;
                    }
                    iVar15 = -1;
                    *(undefined4 *)(puVar27 + -0x14) = 0x83f01cf;
                    std::string::append(*(char **)(puVar27 + -0x10),*(uint *)(puVar27 + -0xc));
                    *(char ***)(puVar27 + -8) = local_1cc;
                    iVar17 = *(int *)local_224;
                    *(string **)(puVar27 + -0xc) = psVar21;
                    *(ConsoleObject **)(puVar27 + -0x10) = local_224;
                    pcVar3 = *(code **)(iVar17 + 0x20);
                    *(undefined4 *)(puVar27 + -0x14) = 0x83f01e6;
                    uVar12 = (*pcVar3)();
                    *(undefined4 *)(puVar27 + -0xc) = uVar12;
                    *(int ***)(puVar27 + -0x10) = local_1dc;
                    *(undefined4 *)(puVar27 + -0x14) = 0x83f01f5;
                    std::string::string(*(string **)(puVar27 + -0x10),*(char **)(puVar27 + -0xc),
                                        *(allocator **)(puVar27 + -8));
                    *(int ***)(puVar27 + -8) = local_1dc;
                    *(undefined1 **)(puVar27 + -0xc) = mainConsoleObjects;
                    *(string **)(puVar27 + -0x10) = psVar25;
                    *(undefined4 *)(puVar27 + -0x14) = 0x83f020a;
                    ConsoleObjects::typeAsString(*(string **)(puVar27 + -0x10));
                    *(string **)(puVar27 + -0xc) = psVar25;
                    *(char ***)(puVar27 + -0x10) = local_5c;
                    *(undefined4 *)(puVar27 + -0x14) = 0x83f0216;
                    std::string::append(*(string **)(puVar27 + -0x10));
                    LOCK();
                    piVar14 = local_1ec + -1;
                    iVar17 = *piVar14;
                    *piVar14 = *piVar14 + -1;
                    UNLOCK();
                    if (iVar17 < 1) {
                      *(int **)(puVar27 + -4) = local_1ec;
                      *(int **)(puVar27 + -8) = local_1ec;
                      *(int ***)(puVar27 + -0xc) = local_1bc;
                      *(int **)(puVar27 + -0x10) = local_1ec + -3;
                      *(undefined4 *)(puVar27 + -0x14) = 0x83f026a;
                      std::string::_Rep::_M_destroy(*(allocator **)(puVar27 + -0x10));
                    }
                    LOCK();
                    piVar14 = local_1dc[0] + -1;
                    iVar17 = *piVar14;
                    *piVar14 = *piVar14 + -1;
                    UNLOCK();
                    if (iVar17 < 1) {
                      *(int *)(puVar27 + -4) = iVar17;
                      *(int *)(puVar27 + -8) = iVar17;
                      *(int ***)(puVar27 + -0xc) = local_1bc;
                      *(int **)(puVar27 + -0x10) = local_1dc[0] + -3;
                      *(undefined4 *)(puVar27 + -0x14) = 0x83f0256;
                      std::string::_Rep::_M_destroy(*(allocator **)(puVar27 + -0x10));
                    }
                    psVar21 = psVar21 + 1;
                  }
                  if (local_241 != '\0') {
                    *(char **)(puVar27 + -0x10) = "]";
                    *(undefined4 *)(puVar27 + -0x14) = 0x83f0460;
                    sVar13 = strlen(*(char **)(puVar27 + -0x10));
                    *(size_t *)(puVar27 + -8) = sVar13;
                    *(char **)(puVar27 + -0xc) = "]";
                    *(char ***)(puVar27 + -0x10) = local_5c;
                    *(undefined4 *)(puVar27 + -0x14) = 0x83f0472;
                    std::string::append(*(char **)(puVar27 + -0x10),*(uint *)(puVar27 + -0xc));
                  }
                  *(undefined **)(puVar27 + -0x10) = &DAT_0869f39d;
                  *(undefined4 *)(puVar27 + -0x14) = 0x83f02a8;
                  sVar13 = strlen(*(char **)(puVar27 + -0x10));
                  *(size_t *)(puVar27 + -8) = sVar13;
                  *(undefined **)(puVar27 + -0xc) = &DAT_0869f39d;
                  *(char ***)(puVar27 + -0x10) = local_5c;
                  *(undefined4 *)(puVar27 + -0x14) = 0x83f02ba;
                  std::string::append(*(char **)(puVar27 + -0x10),*(uint *)(puVar27 + -0xc));
                  *(char ***)(puVar27 + -8) = local_1cc;
                  *(int *)(puVar27 + -0xc) = iVar15;
                  iVar17 = *(int *)local_224;
                  *(ConsoleObject **)(puVar27 + -0x10) = local_224;
                  pcVar3 = *(code **)(iVar17 + 0x1c);
                  *(undefined4 *)(puVar27 + -0x14) = 0x83f02d4;
                  uVar12 = (*pcVar3)();
                  *(undefined4 *)(puVar27 + -0xc) = uVar12;
                  *(int ***)(puVar27 + -0x10) = local_1dc;
                  *(undefined4 *)(puVar27 + -0x14) = 0x83f02e3;
                  std::string::string(*(string **)(puVar27 + -0x10),*(char **)(puVar27 + -0xc),
                                      *(allocator **)(puVar27 + -8));
                  *(int ***)(puVar27 + -8) = local_1dc;
                  *(undefined1 **)(puVar27 + -0xc) = mainConsoleObjects;
                  *(string **)(puVar27 + -0x10) = psVar25;
                  *(undefined4 *)(puVar27 + -0x14) = 0x83f02f8;
                  ConsoleObjects::typeAsString(*(string **)(puVar27 + -0x10));
                  *(string **)(puVar27 + -0xc) = psVar25;
                  *(char ***)(puVar27 + -0x10) = local_5c;
                  *(undefined4 *)(puVar27 + -0x14) = 0x83f0304;
                  std::string::append(*(string **)(puVar27 + -0x10));
                  LOCK();
                  piVar14 = local_1ec + -1;
                  iVar17 = *piVar14;
                  *piVar14 = *piVar14 + -1;
                  UNLOCK();
                  if (iVar17 < 1) {
                    *(int **)(puVar27 + -4) = local_1ec;
                    *(int **)(puVar27 + -8) = local_1ec;
                    *(int ***)(puVar27 + -0xc) = local_1bc;
                    *(int **)(puVar27 + -0x10) = local_1ec + -3;
                    *(undefined4 *)(puVar27 + -0x14) = 0x83f044b;
                    std::string::_Rep::_M_destroy(*(allocator **)(puVar27 + -0x10));
                  }
                  LOCK();
                  piVar14 = local_1dc[0] + -1;
                  iVar17 = *piVar14;
                  *piVar14 = *piVar14 + -1;
                  UNLOCK();
                  if (iVar17 < 1) {
                    *(string **)(puVar27 + -4) = psVar21;
                    *(string **)(puVar27 + -8) = psVar21;
                    *(int ***)(puVar27 + -0xc) = local_1bc;
                    *(int **)(puVar27 + -0x10) = local_1dc[0] + -3;
                    *(undefined4 *)(puVar27 + -0x14) = 0x83f0434;
                    std::string::_Rep::_M_destroy(*(allocator **)(puVar27 + -0x10));
                  }
                  iVar17 = *(int *)local_224;
                  *(ConsoleObject **)(puVar27 + -0x10) = local_224;
                  pcVar3 = *(code **)(iVar17 + 0x30);
                  *(undefined4 *)(puVar27 + -0x14) = 0x83f0346;
                  cVar10 = (*pcVar3)();
                  uVar12 = extraout_ECX;
                  if (cVar10 != '\0') {
                    *(undefined4 *)(puVar27 + -4) = extraout_ECX;
                    *(undefined4 *)(puVar27 + -8) = extraout_ECX;
                    iVar17 = *(int *)local_224;
                    *(ConsoleObject **)(puVar27 + -0xc) = local_224;
                    *(string **)(puVar27 + -0x10) = psVar25;
                    pcVar3 = *(code **)(iVar17 + 0x38);
                    *(undefined4 *)(puVar27 + -0x14) = 0x83f0373;
                    (*pcVar3)();
                    *(char **)(puVar27 + -0x14) = " (";
                    *(undefined4 *)(puVar27 + -0x18) = 0x83f037d;
                    sVar13 = strlen(*(char **)(puVar27 + -0x14));
                    *(size_t *)(puVar27 + -0xc) = sVar13;
                    *(char **)(puVar27 + -0x10) = " (";
                    *(char ***)(puVar27 + -0x14) = local_5c;
                    *(undefined4 *)(puVar27 + -0x18) = 0x83f038f;
                    std::string::append(*(char **)(puVar27 + -0x14),*(uint *)(puVar27 + -0x10));
                    *(string **)(puVar27 + -0x10) = psVar25;
                    *(char ***)(puVar27 + -0x14) = local_5c;
                    *(undefined4 *)(puVar27 + -0x18) = 0x83f039b;
                    std::string::append(*(string **)(puVar27 + -0x14));
                    *(char **)(puVar27 + -0x14) = ", ";
                    *(undefined4 *)(puVar27 + -0x18) = 0x83f03a7;
                    sVar13 = strlen(*(char **)(puVar27 + -0x14));
                    *(size_t *)(puVar27 + -0xc) = sVar13;
                    *(char **)(puVar27 + -0x10) = ", ";
                    *(char ***)(puVar27 + -0x14) = local_5c;
                    *(undefined4 *)(puVar27 + -0x18) = 0x83f03b9;
                    std::string::append(*(char **)(puVar27 + -0x14),*(uint *)(puVar27 + -0x10));
                    psVar21 = *(string **)(puVar27 + -0x14);
                    *(int **)(puVar27 + -0x10) = local_1e8;
                    *(char ***)(puVar27 + -0x14) = local_5c;
                    *(undefined4 *)(puVar27 + -0x18) = 0x83f03cb;
                    std::string::append(*(string **)(puVar27 + -0x14));
                    *(char **)(puVar27 + -0x14) = ")";
                    *(undefined4 *)(puVar27 + -0x18) = 0x83f03d7;
                    sVar13 = strlen(*(char **)(puVar27 + -0x14));
                    *(size_t *)(puVar27 + -0xc) = sVar13;
                    *(char **)(puVar27 + -0x10) = ")";
                    *(char ***)(puVar27 + -0x14) = local_5c;
                    *(undefined4 *)(puVar27 + -0x18) = 0x83f03e9;
                    std::string::append(*(char **)(puVar27 + -0x14),*(uint *)(puVar27 + -0x10));
                    LOCK();
                    piVar14 = (int *)(local_1e8[0] + -4);
                    iVar17 = *piVar14;
                    *piVar14 = *piVar14 + -1;
                    UNLOCK();
                    if (iVar17 < 1) {
                      *(undefined4 *)(puVar27 + -8) = 0xffffffff;
                      *(undefined4 *)(puVar27 + -0xc) = 0xffffffff;
                      *(int ***)(puVar27 + -0x10) = local_1dc;
                      *(int *)(puVar27 + -0x14) = local_1e8[0] + -0xc;
                      *(undefined4 *)(puVar27 + -0x18) = 0x83f0420;
                      std::string::_Rep::_M_destroy(*(allocator **)(puVar27 + -0x14));
                    }
                    puVar24 = puVar27 + -4;
                    *(string **)(puVar27 + -0x14) = psVar25;
                    *(undefined4 *)(puVar27 + -0x18) = 0x83f0409;
                    std::string::~string(*(string **)(puVar27 + -0x14));
                    uVar12 = extraout_ECX_00;
                  }
                  *(undefined4 *)(puVar24 + -4) = uVar12;
                  *(undefined4 *)(puVar24 + -8) = uVar12;
                  iVar17 = *(int *)this;
                  *(char ***)(puVar24 + -0xc) = local_5c;
                  *(OldConsole **)(puVar24 + -0x10) = this;
                  pcVar3 = *(code **)(iVar17 + 0x10);
                  *(undefined4 *)(puVar24 + -0x14) = 0x83f035c;
                  (*pcVar3)();
                }
              }
            }
          }
LAB_083eff0c:
          local_228 = (int *)*local_228;
          puVar27 = puVar24;
        } while (local_228 != (int *)*local_240);
      }
    }
    else {
      local_230 = *(size_t *)(local_2c[0] + -0xc);
      local_228 = *(int **)*local_240;
      puVar24 = auStack_25c;
      if (local_228 != (int *)*local_240) {
        do {
          psVar25 = (string *)local_228[2];
          cVar10 = (**(code **)(*(int *)psVar25 + 0x2c))(psVar25);
          if (cVar10 != '\0') {
            paVar28 = (allocator *)local_1dc;
            pcVar19 = (char *)(**(code **)(*(int *)psVar25 + 0xc))(psVar25);
            std::string::string((string *)&local_1ec,pcVar19,paVar28);
            uVar22 = calcStringHashValueNoCase((string *)&local_1ec);
            for (puVar20 = *(undefined4 **)(local_7c + (uVar22 % (uint)local_78) * 4);
                puVar20 != (undefined4 *)0x0; puVar20 = (undefined4 *)*puVar20) {
              *(string *)((int)local_1ec + local_1ec[-3]) = std::string::_Rep::_S_terminal;
              *(string *)(puVar20[1] + *(int *)(puVar20[1] + -0xc)) = std::string::_Rep::_S_terminal
              ;
              iVar17 = strcasecmp((char *)puVar20[1],(char *)local_1ec);
              if (iVar17 == 0) {
                std::string::assign((string *)local_5c);
                bVar5 = 1;
                goto LAB_083f05b8;
              }
            }
            bVar5 = 0;
LAB_083f05b8:
            psVar21 = (string *)0xffffffff;
            LOCK();
            piVar14 = local_1ec + -1;
            iVar17 = *piVar14;
            *piVar14 = *piVar14 + -1;
            UNLOCK();
            if (iVar17 < 1) {
              std::string::_Rep::_M_destroy((allocator *)(local_1ec + -3));
            }
            if ((bool)(bVar5 ^ 1)) {
              paVar28 = (allocator *)local_1ac;
              pcVar19 = (char *)(**(code **)(*(int *)psVar25 + 0xc))(psVar25);
              std::string::string((string *)local_1bc,pcVar19,paVar28);
              std::string::string((string *)local_1cc,(string *)local_1bc);
              strlen(".");
              std::string::append((char *)local_1cc,0x86a695a);
              std::string::assign((string *)local_5c);
              LOCK();
              piVar14 = (int *)(local_1cc[0] + -4);
              iVar17 = *piVar14;
              *piVar14 = *piVar14 + -1;
              UNLOCK();
              if (iVar17 < 1) {
                std::string::_Rep::_M_destroy((allocator *)(local_1cc[0] + -0xc));
              }
              LOCK();
              piVar14 = local_1bc[0] + -1;
              iVar17 = *piVar14;
              *piVar14 = *piVar14 + -1;
              UNLOCK();
              if (iVar17 < 1) {
                std::string::_Rep::_M_destroy((allocator *)(local_1bc[0] + -3));
              }
              *(string *)(local_5c[0] + *(int *)(local_5c[0] + -0xc)) =
                   std::string::_Rep::_S_terminal;
              *(string *)(local_2c[0] + *(int *)(local_2c[0] + -0xc)) =
                   std::string::_Rep::_S_terminal;
              iVar17 = strncasecmp(local_2c[0],local_5c[0],local_230);
              if (iVar17 == 0) {
                if (local_238 == (string *)0x0) {
                  local_238 = psVar25;
                }
                uVar22 = *(uint *)(local_5c[0] + -0xc);
                if (local_22c < *(uint *)(local_5c[0] + -0xc)) {
                  uVar22 = local_22c;
                }
                local_1bc[0] = local_9c[0];
                local_22c = uVar22;
                local_224 = (ConsoleObject *)psVar25;
                local_1cc[0] = (char *)std::
                                       list<dice::ref2::ConsoleObject_const*,std::allocator<dice::ref2::ConsoleObject_const*>>
                                       ::_M_create_node((
                                                  list<dice::ref2::ConsoleObject_const*,std::allocator<dice::ref2::ConsoleObject_const*>>
                                                  *)local_9c,&local_224);
                *(int **)local_1cc[0] = local_1bc[0];
                *(int *)(local_1cc[0] + 4) = local_1bc[0][1];
                *(char **)local_1bc[0][1] = local_1cc[0];
                local_1bc[0][1] = (int)local_1cc[0];
                if (*(int *)(this + 0x1c4) == 1) {
                  (**(code **)(*(int *)this + 0x10))(this);
                }
              }
              psVar21 = (string *)local_1bc;
              psVar18 = psVar21;
              pcVar19 = (char *)(**(code **)(*(int *)psVar25 + 0xc))(psVar25);
              std::string::string((string *)local_1cc,pcVar19,(allocator *)psVar18);
              uVar22 = calcStringHashValueNoCase((string *)local_1cc);
              psVar25 = (string *)(uVar22 % (uint)local_78);
              for (puVar20 = *(undefined4 **)(local_7c + (int)psVar25 * 4);
                  puVar20 != (undefined4 *)0x0; puVar20 = (undefined4 *)*puVar20) {
                *(string *)(local_1cc[0] + *(int *)(local_1cc[0] + -0xc)) =
                     std::string::_Rep::_S_terminal;
                *(string *)(puVar20[1] + *(int *)(puVar20[1] + -0xc)) =
                     std::string::_Rep::_S_terminal;
                psVar21 = (string *)puVar20[1];
                iVar17 = strcasecmp((char *)psVar21,local_1cc[0]);
                if (iVar17 == 0) {
                  bVar4 = true;
                  goto LAB_083f07d4;
                }
              }
              bVar4 = false;
LAB_083f07d4:
              psVar18 = local_7c;
              if (!bVar4) {
                puVar20 = operator_new(0xc);
                *puVar20 = *(undefined4 *)(local_7c + (int)psVar25 * 4);
                std::string::string((string *)(puVar20 + 1),(string *)local_1cc);
                std::string::string((string *)(puVar20 + 2),(string *)local_5c);
                *(undefined4 **)(psVar18 + (int)psVar25 * 4) = puVar20;
                psVar21 = psVar18;
              }
              LOCK();
              piVar14 = (int *)(local_1cc[0] + -4);
              iVar17 = *piVar14;
              *piVar14 = *piVar14 + -1;
              UNLOCK();
              if (iVar17 < 1) {
                std::string::_Rep::_M_destroy((allocator *)(local_1cc[0] + -0xc));
              }
            }
          }
          local_228 = (int *)*local_228;
          puVar24 = auStack_25c;
        } while (local_228 != (int *)*local_240);
      }
    }
    *(OldConsole **)(this + 0x1bc) = local_234;
    if (local_224 != (ConsoleObject *)0x0) {
      local_230 = *(size_t *)(local_3c[0] + -0xc);
      if (local_230 <= local_22c) {
        do {
          local_230 = local_230 + 1;
          local_8c = (int *)*local_9c[0];
          local_1ec = local_9c[0];
          if (local_8c != local_9c[0]) {
            do {
              local_248 = 0;
              local_24c = 0;
              local_250 = 0;
              local_254 = (string *)0x0;
              local_242 = '\0';
              local_1ec = local_9c[0];
              if (this[0x1c0] == (OldConsole)0x0) {
LAB_083ef8f2:
                iVar17 = *(int *)local_8c[2];
                *(int **)(puVar24 + -0x10) = (int *)local_8c[2];
                pcVar3 = *(code **)(iVar17 + 0xc);
                *(undefined4 *)(puVar24 + -0x14) = 0x83ef904;
                uVar12 = (*pcVar3)();
                *(int **)(puVar24 + -8) = local_ac;
                *(undefined4 *)(puVar24 + -0xc) = uVar12;
                *(int **)(puVar24 + -0x10) = local_1ac;
                *(undefined4 *)(puVar24 + -0x14) = 0x83ef91b;
                std::string::string(*(string **)(puVar24 + -0x10),*(char **)(puVar24 + -0xc),
                                    *(allocator **)(puVar24 + -8));
                *(char **)(puVar24 + -0x10) = ".";
                local_250 = 1;
                *(undefined4 *)(puVar24 + -0x14) = 0x83ef931;
                sVar13 = strlen(*(char **)(puVar24 + -0x10));
                *(size_t *)(puVar24 + -8) = sVar13;
                *(char **)(puVar24 + -0xc) = ".";
                *(int **)(puVar24 + -0x10) = local_1ac;
                *(undefined4 *)(puVar24 + -0x14) = 0x83ef946;
                uVar12 = std::string::append(*(char **)(puVar24 + -0x10),*(uint *)(puVar24 + -0xc));
                iVar17 = *(int *)local_8c[2];
                *(int **)(puVar24 + -0x10) = (int *)local_8c[2];
                pcVar3 = *(code **)(iVar17 + 0x10);
                *(undefined4 *)(puVar24 + -0x14) = 0x83ef959;
                uVar16 = (*pcVar3)();
                *(undefined4 *)(puVar24 + -0x10) = uVar16;
                *(undefined4 *)(puVar24 + -0x14) = 0x83ef963;
                sVar13 = strlen(*(char **)(puVar24 + -0x10));
                *(size_t *)(puVar24 + -8) = sVar13;
                *(undefined4 *)(puVar24 + -0xc) = uVar16;
                *(undefined4 *)(puVar24 + -0x10) = uVar12;
                *(undefined4 *)(puVar24 + -0x14) = 0x83ef96e;
                piVar14 = (int *)std::string::append(*(char **)(puVar24 + -0x10),
                                                     *(uint *)(puVar24 + -0xc));
                *(string *)(*piVar14 + *(int *)(*piVar14 + -0xc)) = std::string::_Rep::_S_terminal;
                iVar15 = *piVar14;
                *(undefined1 **)(puVar24 + -8) = local_20c;
                *(int **)(puVar24 + -0xc) = piVar14;
                iVar17 = *(int *)local_224;
                *(ConsoleObject **)(puVar24 + -0x10) = local_224;
                pcVar3 = *(code **)(iVar17 + 0xc);
                *(undefined4 *)(puVar24 + -0x14) = 0x83ef996;
                uVar12 = (*pcVar3)();
                *(undefined4 *)(puVar24 + -0xc) = uVar12;
                *(int **)(puVar24 + -0x10) = local_1fc;
                *(undefined4 *)(puVar24 + -0x14) = 0x83ef9a5;
                std::string::string(*(string **)(puVar24 + -0x10),*(char **)(puVar24 + -0xc),
                                    *(allocator **)(puVar24 + -8));
                *(char **)(puVar24 + -0x10) = ".";
                local_254 = (string *)0x1;
                *(undefined4 *)(puVar24 + -0x14) = 0x83ef9bb;
                sVar13 = strlen(*(char **)(puVar24 + -0x10));
                *(size_t *)(puVar24 + -8) = sVar13;
                *(char **)(puVar24 + -0xc) = ".";
                *(int **)(puVar24 + -0x10) = local_1fc;
                *(undefined4 *)(puVar24 + -0x14) = 0x83ef9d0;
                uVar12 = std::string::append(*(char **)(puVar24 + -0x10),*(uint *)(puVar24 + -0xc));
                iVar17 = *(int *)local_224;
                *(ConsoleObject **)(puVar24 + -0x10) = local_224;
                pcVar3 = *(code **)(iVar17 + 0x10);
                *(undefined4 *)(puVar24 + -0x14) = 0x83ef9e0;
                iVar17 = (*pcVar3)();
                *(int *)(puVar24 + -0x10) = iVar17;
                *(undefined4 *)(puVar24 + -0x14) = 0x83ef9ea;
                sVar13 = strlen(*(char **)(puVar24 + -0x10));
                *(size_t *)(puVar24 + -8) = sVar13;
                *(int *)(puVar24 + -0xc) = iVar17;
                *(undefined4 *)(puVar24 + -0x10) = uVar12;
                *(undefined4 *)(puVar24 + -0x14) = 0x83ef9f5;
                piVar14 = (int *)std::string::append(*(char **)(puVar24 + -0x10),
                                                     *(uint *)(puVar24 + -0xc));
                *(string *)(*piVar14 + *(int *)(*piVar14 + -0xc)) = std::string::_Rep::_S_terminal;
                *(size_t *)(puVar24 + -8) = local_230;
                *(int *)(puVar24 + -0xc) = iVar15;
                psVar25 = (string *)*piVar14;
                *(string **)(puVar24 + -0x10) = psVar25;
                *(undefined4 *)(puVar24 + -0x14) = 0x83efa17;
                iVar15 = strncasecmp(*(char **)(puVar24 + -0x10),*(char **)(puVar24 + -0xc),
                                     *(size_t *)(puVar24 + -8));
                if (iVar15 != 0) {
LAB_083efa1e:
                  local_242 = '\x01';
                }
              }
              else {
                iVar17 = *(int *)local_8c[2];
                *(int **)(puVar24 + -0x10) = (int *)local_8c[2];
                pcVar3 = *(code **)(iVar17 + 0xc);
                *(undefined4 *)(puVar24 + -0x14) = 0x83ef817;
                uVar12 = (*pcVar3)();
                *(int ***)(puVar24 + -8) = local_1dc;
                *(undefined4 *)(puVar24 + -0xc) = uVar12;
                *(int ***)(puVar24 + -0x10) = &local_1ec;
                *(undefined4 *)(puVar24 + -0x14) = 0x83ef828;
                std::string::string(*(string **)(puVar24 + -0x10),*(char **)(puVar24 + -0xc),
                                    *(allocator **)(puVar24 + -8));
                *(char **)(puVar24 + -0x10) = ".";
                local_248 = 1;
                *(undefined4 *)(puVar24 + -0x14) = 0x83ef83e;
                sVar13 = strlen(*(char **)(puVar24 + -0x10));
                *(size_t *)(puVar24 + -8) = sVar13;
                *(char **)(puVar24 + -0xc) = ".";
                *(int ***)(puVar24 + -0x10) = &local_1ec;
                *(undefined4 *)(puVar24 + -0x14) = 0x83ef853;
                piVar14 = (int *)std::string::append(*(char **)(puVar24 + -0x10),
                                                     *(uint *)(puVar24 + -0xc));
                pCVar6 = local_224;
                *(string *)(*piVar14 + *(int *)(*piVar14 + -0xc)) = std::string::_Rep::_S_terminal;
                iVar17 = *piVar14;
                *(int ***)(puVar24 + -8) = local_1bc;
                *(string **)(puVar24 + -0xc) = psVar21;
                iVar15 = *(int *)pCVar6;
                *(ConsoleObject **)(puVar24 + -0x10) = pCVar6;
                pcVar3 = *(code **)(iVar15 + 0xc);
                *(undefined4 *)(puVar24 + -0x14) = 0x83ef87b;
                uVar12 = (*pcVar3)();
                *(undefined4 *)(puVar24 + -0xc) = uVar12;
                *(char ***)(puVar24 + -0x10) = local_1cc;
                *(undefined4 *)(puVar24 + -0x14) = 0x83ef88a;
                std::string::string(*(string **)(puVar24 + -0x10),*(char **)(puVar24 + -0xc),
                                    *(allocator **)(puVar24 + -8));
                *(char **)(puVar24 + -0x10) = ".";
                local_24c = 1;
                *(undefined4 *)(puVar24 + -0x14) = 0x83ef8a0;
                sVar13 = strlen(*(char **)(puVar24 + -0x10));
                *(size_t *)(puVar24 + -8) = sVar13;
                *(char **)(puVar24 + -0xc) = ".";
                *(char ***)(puVar24 + -0x10) = local_1cc;
                *(undefined4 *)(puVar24 + -0x14) = 0x83ef8b5;
                piVar14 = (int *)std::string::append(*(char **)(puVar24 + -0x10),
                                                     *(uint *)(puVar24 + -0xc));
                psVar25 = *(string **)(*piVar14 + -0xc);
                psVar25[*piVar14] = std::string::_Rep::_S_terminal;
                *(size_t *)(puVar24 + -8) = local_230;
                *(int *)(puVar24 + -0xc) = iVar17;
                iVar17 = *piVar14;
                *(int *)(puVar24 + -0x10) = iVar17;
                *(undefined4 *)(puVar24 + -0x14) = 0x83ef8d7;
                iVar15 = strncasecmp(*(char **)(puVar24 + -0x10),*(char **)(puVar24 + -0xc),
                                     *(size_t *)(puVar24 + -8));
                if (iVar15 != 0) goto LAB_083efa1e;
                if (this[0x1c0] == (OldConsole)0x0) goto LAB_083ef8f2;
              }
              psVar21 = local_254;
              if (local_254 != (string *)0x0) {
                iVar15 = local_1fc[0] + -0xc;
                LOCK();
                piVar14 = (int *)(local_1fc[0] + -4);
                iVar2 = *piVar14;
                *piVar14 = *piVar14 + -1;
                UNLOCK();
                if (iVar2 < 1) {
                  *(int *)(puVar24 + -4) = iVar17;
                  *(int *)(puVar24 + -8) = iVar17;
                  *(int **)(puVar24 + -0xc) = local_21c;
                  *(int *)(puVar24 + -0x10) = iVar15;
                  *(undefined4 *)(puVar24 + -0x14) = 0x83efea3;
                  std::string::_Rep::_M_destroy(*(allocator **)(puVar24 + -0x10));
                }
              }
              iVar17 = local_1ac[0];
              if (local_250 != 0) {
                iVar15 = local_1ac[0] + -0xc;
                LOCK();
                piVar14 = (int *)(local_1ac[0] + -4);
                iVar2 = *piVar14;
                *piVar14 = *piVar14 + -1;
                UNLOCK();
                if (iVar2 < 1) {
                  *(int *)(puVar24 + -4) = local_1ac[0];
                  *(int *)(puVar24 + -8) = iVar17;
                  *(int **)(puVar24 + -0xc) = local_21c;
                  *(int *)(puVar24 + -0x10) = iVar15;
                  *(undefined4 *)(puVar24 + -0x14) = 0x83efe8c;
                  std::string::_Rep::_M_destroy(*(allocator **)(puVar24 + -0x10));
                }
              }
              if (local_24c != 0) {
                pcVar19 = local_1cc[0] + -0xc;
                LOCK();
                piVar14 = (int *)(local_1cc[0] + -4);
                iVar17 = *piVar14;
                *piVar14 = *piVar14 + -1;
                UNLOCK();
                if (iVar17 < 1) {
                  *(int *)(puVar24 + -4) = iVar17;
                  *(int *)(puVar24 + -8) = iVar17;
                  *(int **)(puVar24 + -0xc) = local_21c;
                  *(char **)(puVar24 + -0x10) = pcVar19;
                  *(undefined4 *)(puVar24 + -0x14) = 0x83efe75;
                  std::string::_Rep::_M_destroy(*(allocator **)(puVar24 + -0x10));
                }
              }
              if (local_248 != 0) {
                piVar14 = local_1ec + -3;
                LOCK();
                piVar1 = local_1ec + -1;
                iVar17 = *piVar1;
                *piVar1 = *piVar1 + -1;
                UNLOCK();
                if (iVar17 < 1) {
                  *(int *)(puVar24 + -4) = iVar17;
                  *(int *)(puVar24 + -8) = iVar17;
                  *(int **)(puVar24 + -0xc) = local_21c;
                  *(int **)(puVar24 + -0x10) = piVar14;
                  *(undefined4 *)(puVar24 + -0x14) = 0x83efe5e;
                  std::string::_Rep::_M_destroy(*(allocator **)(puVar24 + -0x10));
                }
              }
              if (local_242 != '\0') {
                local_22c = 0;
                break;
              }
              local_8c = (int *)*local_8c;
              local_1ec = local_9c[0];
            } while (local_8c != local_9c[0]);
          }
        } while (local_230 <= local_22c);
      }
      psVar21 = local_238;
      local_230 = local_230 - 1;
      if (this[0x1c0] == (OldConsole)0x0) {
        *(size_t *)(puVar24 + -4) = local_230;
        psVar21 = local_238;
        *(undefined1 **)(puVar24 + -8) = local_20c;
        *(string **)(puVar24 + -0xc) = psVar25;
        iVar17 = *(int *)psVar21;
        *(string **)(puVar24 + -0x10) = psVar21;
        pcVar3 = *(code **)(iVar17 + 0xc);
        *(undefined4 *)(puVar24 + -0x14) = 0x83efd62;
        uVar12 = (*pcVar3)();
        *(undefined4 *)(puVar24 + -0xc) = uVar12;
        *(int **)(puVar24 + -0x10) = local_21c;
        *(undefined4 *)(puVar24 + -0x14) = 0x83efd71;
        std::string::string(*(string **)(puVar24 + -0x10),*(char **)(puVar24 + -0xc),
                            *(allocator **)(puVar24 + -8));
        *(char **)(puVar24 + -0x10) = ".";
        *(undefined4 *)(puVar24 + -0x14) = 0x83efd7d;
        sVar13 = strlen(*(char **)(puVar24 + -0x10));
        *(size_t *)(puVar24 + -8) = sVar13;
        *(char **)(puVar24 + -0xc) = ".";
        *(int **)(puVar24 + -0x10) = local_21c;
        *(undefined4 *)(puVar24 + -0x14) = 0x83efd92;
        psVar21 = (string *)
                  std::string::append(*(char **)(puVar24 + -0x10),*(uint *)(puVar24 + -0xc));
        iVar17 = *(int *)local_238;
        *(string **)(puVar24 + -0x10) = local_238;
        pcVar3 = *(code **)(iVar17 + 0x10);
        *(undefined4 *)(puVar24 + -0x14) = 0x83efda2;
        uVar12 = (*pcVar3)();
        *(undefined4 *)(puVar24 + -0x10) = uVar12;
        *(undefined4 *)(puVar24 + -0x14) = 0x83efdac;
        sVar13 = strlen(*(char **)(puVar24 + -0x10));
        *(size_t *)(puVar24 + -8) = sVar13;
        *(undefined4 *)(puVar24 + -0xc) = uVar12;
        *(string **)(puVar24 + -0x10) = psVar21;
        *(undefined4 *)(puVar24 + -0x14) = 0x83efdb7;
        uVar12 = std::string::append(*(char **)(puVar24 + -0x10),*(uint *)(puVar24 + -0xc));
        *(char **)(puVar24 + -0x10) = " ";
        *(undefined4 *)(puVar24 + -0x14) = 0x83efdc5;
        sVar13 = strlen(*(char **)(puVar24 + -0x10));
        *(size_t *)(puVar24 + -8) = sVar13;
        *(char **)(puVar24 + -0xc) = " ";
        *(undefined4 *)(puVar24 + -0x10) = uVar12;
        *(undefined4 *)(puVar24 + -0x14) = 0x83efdd4;
        piVar14 = (int *)std::string::append(*(char **)(puVar24 + -0x10),*(uint *)(puVar24 + -0xc));
        *(string *)(*piVar14 + *(int *)(*piVar14 + -0xc)) = std::string::_Rep::_S_terminal;
        *(size_t *)(puVar24 + -8) = local_230;
        *(int *)(puVar24 + -0xc) = *piVar14;
        *(OldConsole **)(puVar24 + -0x10) = local_23c;
        *(undefined4 *)(puVar24 + -0x14) = 0x83efdfc;
        strncpy(*(char **)(puVar24 + -0x10),*(char **)(puVar24 + -0xc),*(size_t *)(puVar24 + -8));
        LOCK();
        piVar14 = (int *)(local_21c[0] + -4);
        iVar17 = *piVar14;
        *piVar14 = *piVar14 + -1;
        UNLOCK();
        if (iVar17 < 1) {
          *(string **)(puVar24 + -4) = psVar25;
          *(string **)(puVar24 + -8) = psVar25;
          *(int **)(puVar24 + -0xc) = local_1fc;
          *(int *)(puVar24 + -0x10) = local_21c[0] + -0xc;
          *(undefined4 *)(puVar24 + -0x14) = 0x83efe37;
          std::string::_Rep::_M_destroy(*(allocator **)(puVar24 + -0x10));
        }
        *(size_t *)(this + 0x1bc) = local_230;
      }
      else {
        *(size_t *)(puVar24 + -4) = local_230;
        *(undefined1 **)(puVar24 + -8) = local_20c;
        *(string **)(puVar24 + -0xc) = psVar25;
        iVar17 = *(int *)psVar21;
        *(string **)(puVar24 + -0x10) = psVar21;
        pcVar3 = *(code **)(iVar17 + 0xc);
        *(undefined4 *)(puVar24 + -0x14) = 0x83efb24;
        uVar12 = (*pcVar3)();
        psVar21 = *(string **)(puVar24 + -0xc);
        *(undefined4 *)(puVar24 + -0xc) = uVar12;
        *(int **)(puVar24 + -0x10) = local_21c;
        *(undefined4 *)(puVar24 + -0x14) = 0x83efb33;
        std::string::string(*(string **)(puVar24 + -0x10),*(char **)(puVar24 + -0xc),
                            *(allocator **)(puVar24 + -8));
        *(undefined **)(puVar24 + -0x10) = &DAT_0869f397;
        *(undefined4 *)(puVar24 + -0x14) = 0x83efb3f;
        sVar13 = strlen(*(char **)(puVar24 + -0x10));
        *(size_t *)(puVar24 + -8) = sVar13;
        *(undefined **)(puVar24 + -0xc) = &DAT_0869f397;
        *(int **)(puVar24 + -0x10) = local_21c;
        *(undefined4 *)(puVar24 + -0x14) = 0x83efb54;
        piVar14 = (int *)std::string::append(*(char **)(puVar24 + -0x10),*(uint *)(puVar24 + -0xc));
        *(string *)(*piVar14 + *(int *)(*piVar14 + -0xc)) = std::string::_Rep::_S_terminal;
        *(size_t *)(puVar24 + -8) = local_230;
        *(int *)(puVar24 + -0xc) = *piVar14;
        *(OldConsole **)(puVar24 + -0x10) = local_23c;
        *(undefined4 *)(puVar24 + -0x14) = 0x83efb7c;
        strncpy(*(char **)(puVar24 + -0x10),*(char **)(puVar24 + -0xc),*(size_t *)(puVar24 + -8));
        LOCK();
        piVar14 = (int *)(local_21c[0] + -4);
        iVar17 = *piVar14;
        *piVar14 = *piVar14 + -1;
        UNLOCK();
        if (iVar17 < 1) {
          *(int *)(puVar24 + -4) = iVar17;
          *(int *)(puVar24 + -8) = iVar17;
          *(int **)(puVar24 + -0xc) = local_1fc;
          *(int *)(puVar24 + -0x10) = local_21c[0] + -0xc;
          *(undefined4 *)(puVar24 + -0x14) = 0x83efd45;
          std::string::_Rep::_M_destroy(*(allocator **)(puVar24 + -0x10));
        }
        *(size_t *)(this + 0x1bc) = local_230;
      }
      this[local_230 + 0x60] = (OldConsole)0x0;
      *(size_t *)(this + 0x164) = local_230;
    }
    *(string **)(puVar24 + -4) = psVar21;
    *(string **)(puVar24 + -8) = psVar21;
    *(int **)(puVar24 + -0xc) = local_21c;
    *(int *)(puVar24 + -0x10) = local_144 + -0xc;
    local_19c[0] = &DAT_087124e4;
    local_140 = &DAT_087124f8;
    local_194[0] = 0x8712610;
    *(undefined4 *)(puVar24 + -0x14) = 0x83efbf1;
    std::string::_Rep::_M_dispose(*(allocator **)(puVar24 + -0x10));
    *(undefined4 **)(puVar24 + -0x10) = local_194;
    *(undefined4 *)(puVar24 + -0x14) = 0x83efbff;
    std::streambuf::~streambuf(*(streambuf **)(puVar24 + -0x10));
    *(undefined4 *)(puVar24 + -0xc) = 0x8712724;
    *(undefined ***)(puVar24 + -0x10) = local_19c;
    *(undefined4 *)(puVar24 + -0x14) = 0x83efc12;
    std::istream::~istream(*(istream **)(puVar24 + -0x10));
    *(undefined ***)(puVar24 + -0x10) = &local_140;
    *(undefined4 *)(puVar24 + -0x14) = 0x83efc20;
    std::ios::~ios(*(ios **)(puVar24 + -0x10));
    *(int ***)(puVar24 + -0x10) = local_9c;
    *(undefined4 *)(puVar24 + -0x14) = 0x83efc2e;
    std::
    _List_base<dice::ref2::ConsoleObject_const*,std::allocator<dice::ref2::ConsoleObject_const*>>::
    clear(*(_List_base<dice::ref2::ConsoleObject_const*,std::allocator<dice::ref2::ConsoleObject_const*>>
            **)(puVar24 + -0x10));
    piVar14 = local_9c[0];
    *(undefined4 *)(puVar24 + -0xc) = 0xc;
    *(int **)(puVar24 + -0x10) = piVar14;
    *(undefined4 *)(puVar24 + -0x14) = 0x83efc3e;
    std::__default_alloc_template<true,0>::deallocate
              (*(void **)(puVar24 + -0x10),*(uint *)(puVar24 + -0xc));
    *(string ***)(puVar24 + -0x10) = &local_7c;
    *(undefined4 *)(puVar24 + -0x14) = 0x83efc49;
    Hash<std::string,std::string,dice::ref2::StringHashNoCaseHashFunc>::clear
              (*(Hash<std::string,std::string,dice::ref2::StringHashNoCaseHashFunc> **)
                (puVar24 + -0x10));
    if (local_7c != (string *)0x0) {
      *(string **)(puVar24 + -0x10) = local_7c;
      *(undefined4 *)(puVar24 + -0x14) = 0x83efd2e;
      operator_delete__(*(void **)(puVar24 + -0x10));
    }
    puVar7 = local_6c;
    puVar27 = local_6c + -0xc;
    LOCK();
    piVar14 = (int *)(local_6c + -4);
    iVar17 = *piVar14;
    *piVar14 = *piVar14 + -1;
    UNLOCK();
    if (iVar17 < 1) {
      *(undefined1 **)(puVar24 + -4) = local_6c;
      *(undefined1 **)(puVar24 + -8) = puVar7;
      *(int **)(puVar24 + -0xc) = local_21c;
      *(undefined1 **)(puVar24 + -0x10) = puVar27;
      *(undefined4 *)(puVar24 + -0x14) = 0x83efd1d;
      std::string::_Rep::_M_destroy(*(allocator **)(puVar24 + -0x10));
    }
    pcVar8 = local_5c[0];
    pcVar19 = local_5c[0] + -0xc;
    LOCK();
    piVar14 = (int *)(local_5c[0] + -4);
    iVar17 = *piVar14;
    *piVar14 = *piVar14 + -1;
    UNLOCK();
    if (iVar17 < 1) {
      *(char **)(puVar24 + -4) = local_5c[0];
      *(char **)(puVar24 + -8) = pcVar8;
      *(int **)(puVar24 + -0xc) = local_21c;
      *(char **)(puVar24 + -0x10) = pcVar19;
      *(undefined4 *)(puVar24 + -0x14) = 0x83efd06;
      std::string::_Rep::_M_destroy(*(allocator **)(puVar24 + -0x10));
    }
    pcVar19 = local_4c[0] + -0xc;
    LOCK();
    piVar14 = (int *)(local_4c[0] + -4);
    iVar17 = *piVar14;
    *piVar14 = *piVar14 + -1;
    UNLOCK();
    if (iVar17 < 1) {
      *(string **)(puVar24 + -4) = psVar25;
      *(string **)(puVar24 + -8) = psVar25;
      *(int **)(puVar24 + -0xc) = local_21c;
      *(char **)(puVar24 + -0x10) = pcVar19;
      *(undefined4 *)(puVar24 + -0x14) = 0x83efcf2;
      std::string::_Rep::_M_destroy(*(allocator **)(puVar24 + -0x10));
    }
    puVar27 = local_3c[0] + -0xc;
    LOCK();
    piVar14 = (int *)(local_3c[0] + -4);
    iVar17 = *piVar14;
    *piVar14 = *piVar14 + -1;
    UNLOCK();
    if (iVar17 < 1) {
      *(string **)(puVar24 + -4) = psVar21;
      *(string **)(puVar24 + -8) = psVar21;
      *(int **)(puVar24 + -0xc) = local_21c;
      *(undefined1 **)(puVar24 + -0x10) = puVar27;
      *(undefined4 *)(puVar24 + -0x14) = 0x83efcde;
      std::string::_Rep::_M_destroy(*(allocator **)(puVar24 + -0x10));
    }
    pcVar19 = local_2c[0];
    LOCK();
    piVar14 = (int *)(local_2c[0] + -4);
    iVar17 = *piVar14;
    *piVar14 = *piVar14 + -1;
    UNLOCK();
    if (0 < iVar17) {
      return;
    }
    *(undefined4 *)(puVar24 + -4) = 0xffffffff;
    *(undefined4 *)(puVar24 + -8) = 0xffffffff;
    puVar26 = puVar24 + -0xc;
    *(int **)(puVar24 + -0xc) = local_21c;
  }
  else {
    local_19c[0] = &DAT_087124e4;
    local_140 = &DAT_087124f8;
    local_194[0] = 0x8712610;
    std::string::_Rep::_M_dispose((allocator *)(local_144 + -0xc));
    std::streambuf::~streambuf((streambuf *)local_194);
    std::istream::~istream((istream *)local_19c);
    std::ios::~ios((ios *)&local_140);
    std::
    _List_base<dice::ref2::ConsoleObject_const*,std::allocator<dice::ref2::ConsoleObject_const*>>::
    clear((_List_base<dice::ref2::ConsoleObject_const*,std::allocator<dice::ref2::ConsoleObject_const*>>
           *)local_9c);
    std::__default_alloc_template<true,0>::deallocate(local_9c[0],0xc);
    Hash<std::string,std::string,dice::ref2::StringHashNoCaseHashFunc>::clear
              ((Hash<std::string,std::string,dice::ref2::StringHashNoCaseHashFunc> *)&local_7c);
    if (local_7c != (string *)0x0) {
      operator_delete__(local_7c);
    }
    LOCK();
    piVar14 = (int *)(local_6c + -4);
    iVar17 = *piVar14;
    *piVar14 = *piVar14 + -1;
    UNLOCK();
    if (iVar17 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_6c + -0xc));
    }
    LOCK();
    piVar14 = (int *)(local_5c[0] + -4);
    iVar17 = *piVar14;
    *piVar14 = *piVar14 + -1;
    UNLOCK();
    if (iVar17 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_5c[0] + -0xc));
    }
    LOCK();
    piVar14 = (int *)(local_4c[0] + -4);
    iVar17 = *piVar14;
    *piVar14 = *piVar14 + -1;
    UNLOCK();
    if (iVar17 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_4c[0] + -0xc));
    }
    LOCK();
    piVar14 = (int *)(local_3c[0] + -4);
    iVar17 = *piVar14;
    *piVar14 = *piVar14 + -1;
    UNLOCK();
    if (iVar17 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_3c[0] + -0xc));
    }
    LOCK();
    piVar14 = (int *)(local_2c[0] + -4);
    iVar17 = *piVar14;
    *piVar14 = *piVar14 + -1;
    UNLOCK();
    if (0 < iVar17) {
      return;
    }
    puVar26 = &stack0xfffffd98;
    pcVar19 = local_2c[0];
  }
  *(char **)(puVar26 + -4) = pcVar19 + -0xc;
  *(undefined4 *)(puVar26 + -8) = 0x83efcca;
  std::string::_Rep::_M_destroy(*(allocator **)(puVar26 + -4));
  return;
}

