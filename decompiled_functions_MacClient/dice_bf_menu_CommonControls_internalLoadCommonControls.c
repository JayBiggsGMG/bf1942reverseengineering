/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::CommonControls::internalLoadCommonControls
 * Entry: 00475ad0
 * Naming: semantic
 */


/* dice::bf::menu::CommonControls::internalLoadCommonControls(__bool8) */

undefined1 __thiscall
dice::bf::menu::CommonControls::internalLoadCommonControls(CommonControls *this,char param_2)

{
  char cVar4;
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  char local_21c [4];
  File aFStack_218 [4];
  byte *local_214;
  byte *local_210;
  byte *local_20c;
  byte *local_208;
  byte *local_204;
  byte *local_200;
  string *local_1fc;
  char *local_1f8;
  char *local_1f4;
  char *local_1f0;
  string *local_1ec;
  string *local_1e8;
  string *local_1e4;
  string local_1e0;
  char acStack_1df [7];
  char *local_1d8;
  string asStack_1d4 [12];
  string asStack_1c8 [12];
  string asStack_1bc [12];
  string asStack_1b0 [12];
  string asStack_1a4 [12];
  string asStack_198 [12];
  string asStack_18c [12];
  string asStack_180 [12];
  string asStack_174 [12];
  string asStack_168 [12];
  string asStack_15c [12];
  string asStack_150 [16];
  char acStack_140 [320];
  
  local_214 = (byte *)MenuManager::getProfile(menuManager);
  if ((longlong)(-(((ulonglong)*local_214 << 0x20) >> 0x27) << 0x20) < 0) {
    local_208 = *(byte **)(local_214 + 8);
    local_204 = local_208;
  }
  else {
    local_20c = local_214 + 1;
    local_210 = local_214;
    local_204 = local_20c;
  }
  local_200 = local_204;
  _sprintf(acStack_140,"%s/%s/%s","Settings/Profiles",local_204,"Controls/Common.con");
  ref2::io::File::File(aFStack_218);
  std::string::string(asStack_1c8,acStack_140);
  local_1fc = asStack_1c8;
  Setup::getValidSaveSettingsDir(asStack_1bc,setup);
  cVar4 = ref2::io::File::open(aFStack_218,asStack_1bc,2,0,0);
  std::string::~string(asStack_1bc);
  std::string::~string(asStack_1c8);
  if (cVar4 != '\0') {
    iVar1 = ref2::io::File::getSize(aFStack_218);
    pcVar2 = operator_new__(iVar1 + 1);
    ref2::io::File::read(aFStack_218,(uint)pcVar2);
    pcVar2[iVar1] = '\0';
    std::string::string(&local_1e0,pcVar2);
    local_21c[0] = '\n';
    local_21c[1] = '\0';
    if ((longlong)(-(((ulonglong)(byte)local_1e0 << 0x20) >> 0x27) << 0x20) < 0) {
      local_1f4 = local_1d8;
    }
    else {
      local_1d8 = acStack_1df;
      local_1f8 = local_1d8;
    }
    local_1f0 = local_1d8;
    pcVar3 = _strtok(local_1d8,local_21c);
    while( true ) {
      if (pcVar3 == (char *)0x0) break;
      cVar4 = Controls::loadControls(*(Controls **)(this + 8),pcVar3,8,&DAT_00a6cc28,1,0,param_2);
      if (cVar4 == '\0') {
        Controls::loadControls(*(Controls **)(this + 8),pcVar3,0x19,&DAT_00a6c840,0,1,param_2);
      }
      pcVar3 = _strtok((char *)0x0,local_21c);
    }
    Controls::checkKeyCollision(*(Controls **)(this + 8));
    ref2::io::File::close(aFStack_218);
    operator_delete__(pcVar2);
    std::string::~string(&local_1e0);
  }
  std::string::string(asStack_1b0,acStack_140);
  local_1ec = asStack_1b0;
  Setup::getValidLoadSettingsDir(asStack_1d4,setup);
  std::string::~string(asStack_1b0);
  if (param_2 == '\0') {
    std::string::string(asStack_1a4,"");
    std::string::string(asStack_198,"");
    std::string::string(asStack_18c,"");
    std::string::string(asStack_180,"");
    std::string::string(asStack_174,"");
    std::string::string(asStack_168,"");
    std::string::string(asStack_15c,"");
    std::string::string(asStack_150,"");
    local_1e4 = asStack_15c;
    local_1e8 = asStack_150;
    (**(code **)(*ref2::io::mainConsole + 0x24))
              (ref2::io::mainConsole,asStack_1d4,asStack_1a4,asStack_198,asStack_18c,asStack_180,
               asStack_174,asStack_168);
    std::string::~string(asStack_150);
    std::string::~string(asStack_15c);
    std::string::~string(asStack_168);
    std::string::~string(asStack_174);
    std::string::~string(asStack_180);
    std::string::~string(asStack_18c);
    std::string::~string(asStack_198);
    std::string::~string(asStack_1a4);
  }
  std::string::~string(asStack_1d4);
  ref2::io::File::~File(aFStack_218);
  return 1;
}


