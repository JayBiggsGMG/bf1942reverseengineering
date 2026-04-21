/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::Profile::getPlayerName
 * Entry: 004f7f64
 * Naming: semantic
 */


/* dice::bf::menu::Profile::getPlayerName(std::string) */

void dice::bf::menu::Profile::getPlayerName(string *param_1,undefined8 param_2,undefined4 param_3)

{
  char cVar4;
  int iVar1;
  char *pcVar2;
  size_t sVar3;
  uint uVar5;
  string *psStack00000018;
  undefined4 uStack00000020;
  File aFStack_13c [4];
  char local_138 [4];
  string *local_134;
  string *local_130;
  string *local_12c;
  string *local_128;
  string *local_124;
  string *local_120;
  string *local_11c;
  uint local_118;
  string asStack_114 [12];
  string local_108 [12];
  string local_fc [4];
  uint local_f8;
  string local_f0 [12];
  string asStack_e4 [12];
  string asStack_d8 [12];
  string asStack_cc [12];
  string asStack_c0 [12];
  string asStack_b4 [12];
  string asStack_a8 [12];
  string asStack_9c [12];
  string asStack_90 [12];
  string asStack_84 [12];
  string asStack_78 [12];
  string asStack_6c [12];
  string asStack_60 [96];
  
  psStack00000018 = param_1;
  uStack00000020 = param_3;
  std::string::string(asStack_e4,"Settings/Profiles");
  std::string::string(asStack_d8,"/");
  local_134 = asStack_d8;
  local_130 = asStack_e4;
  std::operator+(asStack_cc);
  std::operator+(asStack_c0,asStack_cc,uStack00000020);
  std::string::string(asStack_b4,"/");
  local_12c = asStack_b4;
  std::operator+(asStack_a8,asStack_c0);
  std::string::string(asStack_9c,"GeneralOptions.con");
  local_128 = asStack_9c;
  std::operator+(asStack_90,asStack_a8);
  Setup::getValidLoadSettingsDir(asStack_114,setup,asStack_90);
  std::string::~string(asStack_90);
  std::string::~string(asStack_9c);
  std::string::~string(asStack_a8);
  std::string::~string(asStack_b4);
  std::string::~string(asStack_c0);
  std::string::~string(asStack_cc);
  std::string::~string(asStack_d8);
  std::string::~string(asStack_e4);
  ref2::io::File::File(aFStack_13c);
  cVar4 = ref2::io::File::open(aFStack_13c,asStack_114,2,0,0);
  if (cVar4 == '\0') {
    std::string::string(psStack00000018,"");
    ref2::io::File::~File(aFStack_13c);
    std::string::~string(asStack_114);
  }
  else {
    iVar1 = ref2::io::File::getSize(aFStack_13c);
    pcVar2 = operator_new__(iVar1 + 1);
    local_124 = local_108;
    for (uVar5 = 0; uVar5 < 3; uVar5 = uVar5 + 1) {
      *(undefined4 *)(local_124 + uVar5 * 4) = 0;
    }
    local_120 = local_fc;
    for (uVar5 = 0; uVar5 < 3; uVar5 = uVar5 + 1) {
      *(undefined4 *)(local_120 + uVar5 * 4) = 0;
    }
    local_11c = local_f0;
    for (uVar5 = 0; uVar5 < 3; uVar5 = uVar5 + 1) {
      *(undefined4 *)(local_11c + uVar5 * 4) = 0;
    }
    ref2::io::File::read(aFStack_13c,(uint)pcVar2);
    pcVar2[iVar1] = '\0';
    local_138[0] = '\r';
    local_138[1] = '\n';
    local_138[2] = 0;
    pcVar2 = _strtok(pcVar2,local_138);
    while (pcVar2 != (char *)0x0) {
      std::string::assign(local_fc,pcVar2);
      local_118 = local_f8;
      if (-1 < (longlong)(-(((ulonglong)(byte)local_fc[0] << 0x20) >> 0x27) << 0x20)) {
        local_118 = (byte)local_fc[0] & 0x7f;
      }
      sVar3 = _strlen("PlayerName=");
      if (sVar3 < local_118) {
        _strlen("PlayerName=");
        std::string::substr((ulong)asStack_84,(ulong)local_fc);
        std::string::assign(local_108,asStack_84);
        std::string::~string(asStack_84);
        iVar1 = std::string::compare(local_108,"PlayerName=");
        if (iVar1 == 0) {
          _strlen(pcVar2);
          _strlen("PlayerName=");
          std::string::substr((ulong)asStack_78,(ulong)local_fc);
          std::string::assign(local_f0,asStack_78);
          std::string::~string(asStack_78);
          break;
        }
      }
      uVar5 = local_f8;
      if (-1 < (longlong)(-(((ulonglong)(byte)local_fc[0] << 0x20) >> 0x27) << 0x20)) {
        uVar5 = (byte)local_fc[0] & 0x7f;
      }
      sVar3 = _strlen("game.setPlayerName ");
      if (sVar3 < uVar5) {
        _strlen("game.setPlayerName ");
        std::string::substr((ulong)asStack_6c,(ulong)local_fc);
        std::string::assign(local_108,asStack_6c);
        std::string::~string(asStack_6c);
        iVar1 = std::string::compare(local_108,"game.setPlayerName ");
        if (iVar1 == 0) {
          _strlen(pcVar2);
          _strlen("game.setPlayerName ");
          std::string::substr((ulong)asStack_60,(ulong)local_fc);
          std::string::assign(local_f0,asStack_60);
          std::string::~string(asStack_60);
          break;
        }
      }
      pcVar2 = _strtok((char *)0x0,local_138);
    }
    GeneralOptions::makeValidPlayerName((GeneralOptions *)psStack00000018,local_f0);
    std::string::~string(local_f0);
    std::string::~string(local_fc);
    std::string::~string(local_108);
    ref2::io::File::~File(aFStack_13c);
    std::string::~string(asStack_114);
  }
  return;
}


