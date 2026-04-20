/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::AirControls::internalLoadAirControls
 * Entry: 00471ba4
 * Naming: semantic
 */


/* dice::bf::menu::AirControls::internalLoadAirControls(__bool8) */

undefined1 __thiscall
dice::bf::menu::AirControls::internalLoadAirControls(AirControls *this,char param_2)

{
  char cVar4;
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  uint uVar5;
  char cStack0000001f;
  char local_13a [2];
  File aFStack_138 [4];
  string *local_134;
  byte *local_130;
  byte *local_12c;
  byte *local_128;
  byte *local_124;
  byte *local_120;
  byte *local_11c;
  string *local_118;
  char *local_114;
  char *local_110;
  char *local_10c;
  string *local_108;
  string *local_104;
  string *local_100;
  string *local_fc;
  string local_f8 [12];
  string local_ec;
  char acStack_eb [7];
  char *local_e4;
  string asStack_e0 [12];
  string asStack_d4 [12];
  string asStack_c8 [12];
  string asStack_bc [12];
  string asStack_b0 [12];
  string asStack_a4 [12];
  string asStack_98 [12];
  string asStack_8c [12];
  string asStack_80 [12];
  string asStack_74 [12];
  string asStack_68 [12];
  string asStack_5c [12];
  string asStack_50 [80];
  
  local_134 = local_f8;
  uVar5 = 0;
  while( true ) {
    if (2 < uVar5) break;
    *(undefined4 *)(local_134 + uVar5 * 4) = 0;
    uVar5 = uVar5 + 1;
  }
  cStack0000001f = param_2;
  local_130 = (byte *)MenuManager::getProfile(menuManager);
  if ((longlong)(-(((ulonglong)*local_130 << 0x20) >> 0x27) << 0x20) < 0) {
    local_124 = *(byte **)(local_130 + 8);
    local_120 = local_124;
  }
  else {
    local_128 = local_130 + 1;
    local_12c = local_130;
    local_120 = local_128;
  }
  local_11c = local_120;
  ref2::formatString((char *)asStack_e0,"%s/%s/%s","Settings/Profiles",local_120,"Controls/Air.con")
  ;
  std::string::assign(local_f8,asStack_e0);
  std::string::~string(asStack_e0);
  ref2::io::File::File(aFStack_138);
  std::string::string(asStack_d4,local_f8);
  local_118 = asStack_d4;
  Setup::getValidSaveSettingsDir(asStack_c8,setup);
  cVar4 = ref2::io::File::open(aFStack_138,asStack_c8,2,0,0);
  std::string::~string(asStack_c8);
  std::string::~string(asStack_d4);
  if (cVar4 == '\0') {
    ref2::io::File::~File(aFStack_138);
    std::string::~string(local_f8);
  }
  else {
    iVar1 = ref2::io::File::getSize(aFStack_138);
    pcVar2 = operator_new__(iVar1 + 1);
    ref2::io::File::read(aFStack_138,(uint)pcVar2);
    pcVar2[iVar1] = '\0';
    std::string::string(&local_ec,pcVar2);
    local_13a[0] = '\n';
    local_13a[1] = '\0';
    if ((longlong)(-(((ulonglong)(byte)local_ec << 0x20) >> 0x27) << 0x20) < 0) {
      local_110 = local_e4;
    }
    else {
      local_e4 = acStack_eb;
      local_114 = local_e4;
    }
    local_10c = local_e4;
    pcVar3 = _strtok(local_e4,local_13a);
    while (pcVar3 != (char *)0x0) {
      Controls::loadControls(*(Controls **)(this + 8),pcVar3,0xd,&DAT_00a6b438,0,4,cStack0000001f);
      pcVar3 = _strtok((char *)0x0,local_13a);
    }
    Controls::checkKeyCollision(*(Controls **)(this + 8));
    ref2::io::File::close(aFStack_138);
    operator_delete__(pcVar2);
    if (cStack0000001f == '\0') {
      std::string::string(asStack_bc,local_f8);
      local_108 = asStack_bc;
      Setup::getValidLoadSettingsDir(asStack_b0,setup);
      std::string::string(asStack_a4,"");
      std::string::string(asStack_98,"");
      std::string::string(asStack_8c,"");
      std::string::string(asStack_80,"");
      std::string::string(asStack_74,"");
      std::string::string(asStack_68,"");
      std::string::string(asStack_5c,"");
      std::string::string(asStack_50,"");
      local_100 = asStack_5c;
      local_104 = asStack_50;
      local_fc = asStack_68;
      (**(code **)(*ref2::io::mainConsole + 0x24))
                (ref2::io::mainConsole,asStack_b0,asStack_a4,asStack_98,asStack_8c,asStack_80,
                 asStack_74);
      std::string::~string(asStack_50);
      std::string::~string(asStack_5c);
      std::string::~string(asStack_68);
      std::string::~string(asStack_74);
      std::string::~string(asStack_80);
      std::string::~string(asStack_8c);
      std::string::~string(asStack_98);
      std::string::~string(asStack_a4);
      std::string::~string(asStack_b0);
      std::string::~string(asStack_bc);
    }
    std::string::~string(&local_ec);
    ref2::io::File::~File(aFStack_138);
    std::string::~string(local_f8);
  }
  return 1;
}


