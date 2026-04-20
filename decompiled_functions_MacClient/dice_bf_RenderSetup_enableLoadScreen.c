/*
 * Program: Battlefield 1942
 * Function: dice::bf::RenderSetup::enableLoadScreen
 * Entry: 005c19a4
 * Naming: semantic
 */


/* dice::bf::RenderSetup::enableLoadScreen(__bool8) */

void __thiscall dice::bf::RenderSetup::enableLoadScreen(RenderSetup *this,char param_2)

{
  uint uVar1;
  LoadStat *pLVar2;
  char cVar3;
  double dVar4;
  File aFStack_b0 [4];
  uint local_ac;
  File aFStack_a8 [4];
  uint local_a4;
  string asStack_a0 [12];
  string asStack_94 [12];
  Setup aSStack_88 [12];
  string asStack_7c [12];
  string asStack_70 [12];
  string asStack_64 [12];
  Setup aSStack_58 [12];
  string asStack_4c [12];
  string asStack_40 [12];
  string asStack_34 [52];
  
  if (param_2 == '\0') {
    if (this[0xd0] != (RenderSetup)0x0) {
      ref2::LoadStat::unregisterLoadCallback(ref2::loadStat);
      this[0xd0] = (RenderSetup)0x0;
      std::operator+(asStack_94,(char *)(setup + 0x1c0));
      cVar3 = (**(code **)(*ref2::io::fileManager + 0x10))(ref2::io::fileManager,asStack_94);
      if (cVar3 == '\0') {
        Setup::getMyDocumentsFolder(aSStack_58);
        std::operator+(asStack_4c,(char *)aSStack_58);
        std::operator+(asStack_40,asStack_4c,ZEXT48(setup) + 0x1c0);
        std::operator+(asStack_34,(char *)asStack_40);
        std::string::assign(asStack_94,asStack_34);
        std::string::~string(asStack_34);
        std::string::~string(asStack_40);
        std::string::~string(asStack_4c);
        std::string::~string((string *)aSStack_58);
      }
      cVar3 = (**(code **)(*ref2::io::fileManager + 0x10))(ref2::io::fileManager,asStack_94);
      if (cVar3 == '\0') {
        ref2::io::File::File(aFStack_a8);
        cVar3 = ref2::io::File::open(aFStack_a8,asStack_94,0,2,0);
        if (cVar3 != '\0') {
          uVar1 = *(uint *)(ref2::loadStat + 0x14);
          local_a4 = uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 |
                     uVar1 >> 0x18;
          ref2::io::File::write(aFStack_a8,(uint)&local_a4);
          ref2::io::File::close(aFStack_a8);
        }
        ref2::io::File::~File(aFStack_a8);
      }
      Setup::enableTaskSwitching(setup,1);
      ref2::LoadStat::resetLoadStats(ref2::loadStat);
      std::string::~string(asStack_94);
    }
  }
  else if (this[0xd0] == (RenderSetup)0x0) {
    this[0xd0] = (RenderSetup)0x1;
    std::operator+(asStack_a0,(char *)(setup + 0x1c0));
    ref2::io::File::File(aFStack_b0);
    cVar3 = (**(code **)(*ref2::io::fileManager + 0x10))(ref2::io::fileManager,asStack_a0);
    if (cVar3 == '\0') {
      Setup::getMyDocumentsFolder(aSStack_88);
      std::operator+(asStack_7c,(char *)aSStack_88);
      std::operator+(asStack_70,asStack_7c,ZEXT48(setup) + 0x1c0);
      std::operator+(asStack_64,(char *)asStack_70);
      std::string::assign(asStack_a0,asStack_64);
      std::string::~string(asStack_64);
      std::string::~string(asStack_70);
      std::string::~string(asStack_7c);
      std::string::~string((string *)aSStack_88);
    }
    cVar3 = ref2::io::File::open(aFStack_b0,asStack_a0,2,0,0);
    if (cVar3 == '\0') {
      *(undefined4 *)(ref2::loadStat + 0x18) = 0;
    }
    else {
      ref2::io::File::read(aFStack_b0,(uint)&local_ac);
      local_ac = local_ac << 0x18 | (local_ac >> 8 & 0xff) << 0x10 | (local_ac >> 0x10 & 0xff) << 8
                 | local_ac >> 0x18;
      *(uint *)(ref2::loadStat + 0x18) = local_ac;
      ref2::io::File::close(aFStack_b0);
    }
    dVar4 = (double)ref2::io::System::getExactTime();
    pLVar2 = ref2::loadStat;
    *(float *)(ref2::loadStat + 0x10) = (float)dVar4;
    *(undefined4 *)(pLVar2 + 0x14) = 0;
    *(code **)ref2::loadStat = loadScreenCallBack;
    Setup::enableTaskSwitching(setup,0);
    ref2::io::File::~File(aFStack_b0);
    std::string::~string(asStack_a0);
  }
  return;
}


