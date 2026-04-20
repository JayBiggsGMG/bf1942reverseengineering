/*
 * Program: Battlefield 1942
 * Function: dice::bf::RenderSetup::getDefaultVideoMode
 * Entry: 005cc14c
 * Naming: semantic
 */


/* dice::bf::RenderSetup::getDefaultVideoMode(dice::ref2::rend::VIDEOMODE&) */

undefined8 __thiscall
dice::bf::RenderSetup::getDefaultVideoMode(RenderSetup *this,VIDEOMODE *param_1)

{
  char cVar6;
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  ulong uVar4;
  char *pcVar5;
  undefined8 uVar7;
  char local_1c0 [4];
  char local_1bc [4];
  File aFStack_1b8 [4];
  File aFStack_1b4 [4];
  undefined4 local_1b0;
  undefined4 local_1ac;
  undefined4 local_1a8;
  undefined4 local_1a4;
  undefined4 local_1a0;
  undefined4 local_19c;
  string asStack_198 [12];
  string asStack_18c [12];
  string asStack_180 [12];
  string asStack_174 [12];
  string asStack_168 [12];
  string asStack_15c [12];
  string asStack_150 [12];
  string asStack_144 [12];
  string asStack_138 [12];
  string asStack_12c [12];
  char acStack_120 [288];
  
  uVar7 = 0;
  ref2::io::File::File(aFStack_1b8);
  std::string::string(asStack_18c,"Settings/Profile.con");
  Setup::getValidLoadSettingsDir(asStack_180,setup,asStack_18c);
  cVar6 = ref2::io::File::open(aFStack_1b8,asStack_180,2,0,0);
  std::string::~string(asStack_180);
  std::string::~string(asStack_18c);
  if (cVar6 == '\0') {
LAB_005cc488:
    ref2::io::File::~File(aFStack_1b8);
    return uVar7;
  }
  iVar1 = ref2::io::File::getSize(aFStack_1b8);
  pcVar2 = operator_new__(iVar1 + 1);
  ref2::io::File::read(aFStack_1b8,(uint)pcVar2);
  pcVar2[iVar1] = '\0';
  local_1a4 = 0;
  local_1a0 = 0;
  local_19c = 0;
  local_1c0[0] = '\n';
  local_1c0[1] = '\0';
  pcVar3 = _strtok(pcVar2,local_1c0);
  while( true ) {
    if (pcVar3 == (char *)0x0) goto LAB_005cc470;
    iVar1 = _sscanf(pcVar3,"game.setProfile %s",acStack_120);
    if (iVar1 == 1) break;
    pcVar3 = _strtok((char *)0x0,local_1c0);
  }
  std::string::assign((string *)&local_1a4,acStack_120);
  while( true ) {
    iVar1 = std::string::find((string *)&local_1a4,"\"",0);
    if (iVar1 == -1) break;
    uVar4 = std::string::find_first_of((string *)&local_1a4,"\"",0);
    std::string::replace((string *)&local_1a4,uVar4,1,"");
  }
  std::string::string(asStack_174,"/");
  std::operator+((char *)asStack_168,(string *)"Settings/Profiles");
  std::operator+(asStack_15c,asStack_168,&local_1a4);
  std::string::string(asStack_150,"/");
  std::operator+(asStack_144,asStack_15c,asStack_150);
  std::operator+(asStack_198,(char *)asStack_144);
  std::string::~string(asStack_144);
  std::string::~string(asStack_150);
  std::string::~string(asStack_15c);
  std::string::~string(asStack_168);
  std::string::~string(asStack_174);
  ref2::io::File::File(aFStack_1b4);
  std::string::string(asStack_138,asStack_198);
  Setup::getValidLoadSettingsDir(asStack_12c,setup,asStack_138);
  cVar6 = ref2::io::File::open(aFStack_1b4,asStack_12c,2,0,0);
  std::string::~string(asStack_12c);
  std::string::~string(asStack_138);
  if (cVar6 != '\0') {
    iVar1 = ref2::io::File::getSize(aFStack_1b4);
    pcVar3 = operator_new__(iVar1 + 1);
    ref2::io::File::read(aFStack_1b4,(uint)pcVar3);
    pcVar3[iVar1] = '\0';
    local_1bc[0] = '\n';
    local_1bc[1] = '\0';
    pcVar5 = _strtok(pcVar3,local_1bc);
    while (pcVar5 != (char *)0x0) {
      iVar1 = _sscanf(pcVar5,"game.setDisplayMode %d %d %d",&local_1b0,&local_1ac,&local_1a8);
      if (iVar1 == 3) {
        uVar7 = 1;
        *(undefined4 *)param_1 = local_1b0;
        *(undefined4 *)(param_1 + 4) = local_1ac;
        *(undefined4 *)(param_1 + 8) = local_1a8;
        *(undefined4 *)(param_1 + 0xc) = 0;
        param_1[0x10] = SUB81((ulonglong)(LZCOUNT((uint)(byte)this[0x38]) << 0x20) >> 0x25,0);
        break;
      }
      pcVar5 = _strtok((char *)0x0,local_1bc);
    }
    ref2::io::File::close(aFStack_1b4);
    operator_delete__(pcVar3);
  }
  ref2::io::File::~File(aFStack_1b4);
  std::string::~string(asStack_198);
LAB_005cc470:
  ref2::io::File::close(aFStack_1b8);
  operator_delete__(pcVar2);
  std::string::~string((string *)&local_1a4);
  goto LAB_005cc488;
}


