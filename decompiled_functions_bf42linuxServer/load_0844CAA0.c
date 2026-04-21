// Original: load
// Cleaned: load
// Address: 0x0844CAA0


/* dice::ref2::tool::ExcelLexicon::load(std::string const&, std::string const&) */

char __thiscall
dice::ref2::tool::ExcelLexicon::load(ExcelLexicon *this,string *param_1,string *param_2)

{
  undefined4 *puVar1;
  char *pcVar2;
  FILE *__stream;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int local_4050;
  int local_404c;
  char local_4045;
  int local_4044;
  uint local_4040;
  int local_403c;
  char *local_4038;
  char *local_4034;
  char *local_4030;
  char local_4026;
  char local_4025;
  int local_4024;
  int local_4020;
  int local_401c [4];
  Debug local_400c [16];
  ostream local_3ffc [224];
  int local_3f1c [4];
  allocator local_3f0c [16];
  int local_3efc [4];
  allocator local_3eec [16092];
  
  releaseData(this);
  *(undefined1 *)(*(int *)param_1 + *(int *)(*(int *)param_1 + -0xc)) =
       std::string::_Rep::_S_terminal;
  __stream = fopen(*(char **)param_1,"rb");
  local_4045 = '\0';
  if (__stream != (FILE *)0x0) {
    fread(&local_4020,4,1,__stream);
    fread(&local_4024,4,1,__stream);
    local_4038 = (char *)0x0;
    local_403c = 0;
    local_4040 = 0;
    local_4044 = -1;
    local_4045 = '\x01';
    local_404c = 0;
    if (0 < local_4020) {
      while ((local_404c != 1 || (local_4044 != -1))) {
        iVar3 = feof(__stream);
        if (iVar3 != 0) goto LAB_0844cc6d;
        local_4050 = 0;
        if (0 < local_4024) {
          do {
            if (local_4045 == '\0') break;
            piVar5 = local_401c;
            do {
              iVar3 = feof(__stream);
              if ((iVar3 != 0) || (local_4045 == '\0')) goto LAB_0844cc1d;
              fread(&local_4026,2,1,__stream);
              *(char *)piVar5 = local_4026;
              piVar6 = (int *)((int)piVar5 + 1);
              if ((0 < local_4050) && (0 < local_404c)) {
                *(char *)piVar6 = local_4025;
                piVar6 = (int *)((int)piVar5 + 2);
              }
              piVar5 = piVar6;
            } while ((local_4026 != '\0') || (local_4025 != '\0'));
            if (local_404c == 0) {
              if (local_4044 == -1) {
                *(undefined1 *)(*(int *)param_2 + *(int *)(*(int *)param_2 + -0xc)) =
                     std::string::_Rep::_S_terminal;
                iVar3 = strcasecmp((char *)local_401c,*(char **)param_2);
                if (iVar3 == 0) {
                  local_4040 = loadLexiconMemory(__stream,local_4024,local_4050);
                  local_4038 = operator_new__(local_4040);
                  *(char **)(this + 0x3008) = local_4038;
                  local_4044 = local_4050;
                }
              }
            }
            else {
              pcVar2 = local_4038;
              if (local_4050 != 0) {
                if (local_4050 != local_4044) goto LAB_0844cc1d;
                local_4030 = local_4038;
                iVar3 = calculateHash(local_4034);
                puVar1 = *(undefined4 **)(this + iVar3 * 0xc + 0xc);
                if (puVar1 == *(undefined4 **)(this + iVar3 * 0xc + 0x10)) {
                  std::
                  vector<dice::ref2::tool::ExcelLexicon::Element,std::allocator<dice::ref2::tool::ExcelLexicon::Element>>
                  ::_M_insert_aux((vector<dice::ref2::tool::ExcelLexicon::Element,std::allocator<dice::ref2::tool::ExcelLexicon::Element>>
                                   *)(this + iVar3 * 0xc + 8),
                                  *(undefined4 *)(this + iVar3 * 0xc + 0xc),&local_4034,iVar3 * 3);
                  pcVar2 = local_4034;
                }
                else {
                  iVar4 = 0;
                  if (puVar1 != (undefined4 *)0x0) {
                    puVar1[1] = local_4030;
                    *puVar1 = local_4034;
                    iVar4 = *(int *)(this + iVar3 * 0xc + 0xc);
                  }
                  *(int *)(this + iVar3 * 0xc + 0xc) = iVar4 + 8;
                  pcVar2 = local_4034;
                }
              }
              local_4034 = pcVar2;
              for (piVar5 = local_401c; piVar5 != piVar6; piVar5 = (int *)((int)piVar5 + 1)) {
                local_403c = local_403c + 1;
                if ((int)local_4040 < local_403c) {
                  local_4045 = '\0';
                  break;
                }
                *local_4038 = (char)*piVar5;
                local_4038 = local_4038 + 1;
              }
            }
LAB_0844cc1d:
            local_4050 = local_4050 + 1;
          } while (local_4050 < local_4024);
        }
        local_404c = local_404c + 1;
        if ((local_4020 <= local_404c) || (local_4045 == '\0')) goto LAB_0844cc6d;
      }
      local_4045 = '\0';
    }
LAB_0844cc6d:
    fclose(__stream);
    if ((int)local_4040 < local_403c) {
      formatString((ref2 *)local_401c,"Lexicon memory failure %d %d",local_403c,local_4040);
      std::string::string((string *)local_3f1c,"",local_3f0c);
      std::string::string((string *)local_3efc,"",local_3eec);
      Debug::Debug(local_400c,4,(string *)local_3efc,0,(string *)local_3f1c);
      std::operator<<(local_3ffc,(string *)local_401c);
      Debug::~Debug(local_400c);
      LOCK();
      piVar5 = (int *)(local_3efc[0] + -4);
      iVar3 = *piVar5;
      *piVar5 = *piVar5 + -1;
      UNLOCK();
      if (iVar3 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_3efc[0] + -0xc));
      }
      LOCK();
      piVar5 = (int *)(local_3f1c[0] + -4);
      iVar3 = *piVar5;
      *piVar5 = *piVar5 + -1;
      UNLOCK();
      if (iVar3 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_3f1c[0] + -0xc));
      }
      LOCK();
      piVar5 = (int *)(local_401c[0] + -4);
      iVar3 = *piVar5;
      *piVar5 = *piVar5 + -1;
      UNLOCK();
      if (iVar3 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_401c[0] + -0xc));
      }
    }
    if (local_4045 == '\0') {
      releaseData(this);
    }
    else {
      std::string::assign((string *)(this + 0x300c));
    }
  }
  return local_4045;
}

