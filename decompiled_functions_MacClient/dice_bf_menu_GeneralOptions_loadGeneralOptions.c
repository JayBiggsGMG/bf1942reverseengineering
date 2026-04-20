/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::GeneralOptions::loadGeneralOptions
 * Entry: 00491948
 * Naming: semantic
 */


/* dice::bf::menu::GeneralOptions::loadGeneralOptions() */

undefined1 __thiscall dice::bf::menu::GeneralOptions::loadGeneralOptions(GeneralOptions *this)

{
  bool bVar1;
  char cVar6;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  size_t sVar5;
  uint uVar7;
  GeneralOptions *pGStack00000018;
  File aFStack_288 [4];
  char local_284 [4];
  byte *local_280;
  byte *local_27c;
  byte *local_278;
  byte *local_274;
  byte *local_270;
  byte *local_26c;
  string *local_268;
  string *local_264;
  string *local_260;
  string *local_25c;
  uint local_258;
  string *local_254;
  string *local_250;
  string *local_24c;
  string *local_248;
  string *local_244;
  string *local_240;
  string *local_23c;
  string *local_238;
  string *local_234;
  string *local_230;
  string local_22c [12];
  string local_220 [4];
  uint local_21c;
  string local_214 [12];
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
  string asStack_160 [16];
  char acStack_150 [336];
  
  pGStack00000018 = this;
  local_280 = (byte *)MenuManager::getProfile(menuManager);
  if ((longlong)(-(((ulonglong)*local_280 << 0x20) >> 0x27) << 0x20) < 0) {
    local_274 = *(byte **)(local_280 + 8);
    local_270 = local_274;
  }
  else {
    local_278 = local_280 + 1;
    local_27c = local_280;
    local_270 = local_278;
  }
  local_26c = local_270;
  _sprintf(acStack_150,"Settings/Profiles/%s/%s",local_270,"GeneralOptions.con");
  ref2::io::File::File(aFStack_288);
  std::string::string(asStack_208,acStack_150);
  local_268 = asStack_208;
  Setup::getValidSaveSettingsDir(asStack_1fc,setup);
  cVar6 = ref2::io::File::open(aFStack_288,asStack_1fc,2,0,0);
  std::string::~string(asStack_1fc);
  std::string::~string(asStack_208);
  if (cVar6 == '\0') {
    ref2::io::File::~File(aFStack_288);
  }
  else {
    iVar2 = ref2::io::File::getSize(aFStack_288);
    pcVar3 = operator_new__(iVar2 + 1);
    local_264 = local_22c;
    for (uVar7 = 0; uVar7 < 3; uVar7 = uVar7 + 1) {
      *(undefined4 *)(local_264 + uVar7 * 4) = 0;
    }
    local_260 = local_220;
    for (uVar7 = 0; uVar7 < 3; uVar7 = uVar7 + 1) {
      *(undefined4 *)(local_260 + uVar7 * 4) = 0;
    }
    local_25c = local_214;
    for (uVar7 = 0; uVar7 < 3; uVar7 = uVar7 + 1) {
      *(undefined4 *)(local_25c + uVar7 * 4) = 0;
    }
    ref2::io::File::read(aFStack_288,(uint)pcVar3);
    pcVar3[iVar2] = '\0';
    bVar1 = false;
    local_284[0] = '\r';
    local_284[1] = '\n';
    local_284[2] = 0;
    pcVar4 = _strtok(pcVar3,local_284);
    while (pcVar4 != (char *)0x0) {
      std::string::assign(local_220,pcVar4);
      local_258 = local_21c;
      if (-1 < (longlong)(-(((ulonglong)(byte)local_220[0] << 0x20) >> 0x27) << 0x20)) {
        local_258 = (byte)local_220[0] & 0x7f;
      }
      sVar5 = _strlen("PlayerName=");
      if (sVar5 < local_258) {
        _strlen("PlayerName=");
        std::string::substr((ulong)asStack_1f0,(ulong)local_220);
        std::string::assign(local_22c,asStack_1f0);
        std::string::~string(asStack_1f0);
        iVar2 = std::string::compare(local_22c,"PlayerName=");
        if (iVar2 == 0) {
          bVar1 = true;
          _strlen(pcVar4);
          _strlen("PlayerName=");
          std::string::substr((ulong)asStack_1e4,(ulong)local_220);
          std::string::assign(local_214,asStack_1e4);
          std::string::~string(asStack_1e4);
          break;
        }
      }
      pcVar4 = _strtok((char *)0x0,local_284);
    }
    if (bVar1) {
      std::string::string(asStack_1d8,local_214);
      local_254 = asStack_1d8;
      setPlayerName(pGStack00000018);
      std::string::~string(asStack_1d8);
    }
    ref2::io::File::close(aFStack_288);
    operator_delete__(pcVar3);
    std::string::string(asStack_1cc,"Settings/GeneralOptions.con");
    local_250 = asStack_1cc;
    Setup::getValidLoadSettingsDir(asStack_1c0,setup);
    std::string::string(asStack_1b4,"");
    std::string::string(asStack_1a8,"");
    std::string::string(asStack_19c,"");
    std::string::string(asStack_190,"");
    std::string::string(asStack_184,"");
    std::string::string(asStack_178,"");
    std::string::string(asStack_16c,"");
    std::string::string(asStack_160,"");
    local_248 = asStack_16c;
    local_24c = asStack_160;
    local_244 = asStack_178;
    local_240 = asStack_184;
    local_23c = asStack_190;
    local_238 = asStack_19c;
    local_234 = asStack_1a8;
    local_230 = asStack_1b4;
    (**(code **)(*ref2::io::mainConsole + 0x24))(ref2::io::mainConsole,asStack_1c0);
    std::string::~string(asStack_160);
    std::string::~string(asStack_16c);
    std::string::~string(asStack_178);
    std::string::~string(asStack_184);
    std::string::~string(asStack_190);
    std::string::~string(asStack_19c);
    std::string::~string(asStack_1a8);
    std::string::~string(asStack_1b4);
    std::string::~string(asStack_1c0);
    std::string::~string(asStack_1cc);
    std::string::~string(local_214);
    std::string::~string(local_220);
    std::string::~string(local_22c);
    ref2::io::File::~File(aFStack_288);
  }
  return 1;
}


