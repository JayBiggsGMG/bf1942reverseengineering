/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::FileManager::fileExists
 * Entry: 00286a44
 * Naming: semantic
 */


/* dice::ref2::io::FileManager::fileExists(std::string const&) */

undefined8 __thiscall dice::ref2::io::FileManager::fileExists(FileManager *this,string *param_1)

{
  ulonglong uVar1;
  int *piVar2;
  char cVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  undefined1 *local_c0 [16];
  undefined4 local_80;
  uint local_7c;
  undefined4 local_78;
  ref2 arStack_74 [12];
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  string asStack_5c [12];
  string asStack_50 [12];
  string asStack_44 [68];
  
  iVar6 = -1;
  iVar5 = -0xc;
  local_c0[0] = (undefined1 *)register0x0000000c;
  while( true ) {
    if (*(int *)(this + 0x4c) <= iVar6) {
      return 0;
    }
    local_80 = 0;
    local_7c = 0;
    local_78 = 0;
    if (iVar6 == -1) {
      std::string::assign((string *)&local_80,param_1);
    }
    else {
      std::operator+(asStack_5c,(char *)(*(int *)(this + 0x48) + iVar5));
      std::operator+(asStack_50,asStack_5c,param_1);
      std::string::assign((string *)&local_80,asStack_50);
      std::string::~string(asStack_50);
      std::string::~string(asStack_5c);
    }
    if (((ulonglong)(byte)local_80._0_1_ << 0x20) >> 0x27 == 0) {
      uVar1 = (ulonglong)(byte)local_80._0_1_ & 0x7f;
    }
    else {
      uVar1 = (ulonglong)local_7c;
    }
    if (uVar1 == 0) break;
    extractFilePath(asStack_44,(char)local_c0 + '@');
    getFixPath(arStack_74,asStack_44,'/');
    std::string::~string(asStack_44);
    local_68 = 0;
    local_64 = 0;
    local_60 = 0;
    LoadStat::setCurrentFile(loadStat,(string *)&local_80);
    *(int *)(loadStat + 0x20) = *(int *)(loadStat + 0x20) + 1;
    piVar2 = (int *)findArchives(this,(string *)arStack_74);
    if (piVar2 == (int *)0x0) {
      cVar3 = (**(code **)(**(int **)(this + 0x14) + 0x10))(*(int **)(this + 0x14),&local_80);
      if (cVar3 != '\0') {
        std::string::~string((string *)&local_68);
        std::string::~string((string *)arStack_74);
        std::string::~string((string *)&local_80);
        return 1;
      }
    }
    else {
      for (puVar4 = (undefined4 *)*piVar2; puVar4 != (undefined4 *)(*piVar2 + piVar2[1] * 4);
          puVar4 = puVar4 + 1) {
        cVar3 = (**(code **)(*(int *)*puVar4 + 0x10))((int *)*puVar4,&local_80);
        if (cVar3 != '\0') {
          std::string::~string((string *)&local_68);
          std::string::~string((string *)arStack_74);
          std::string::~string((string *)&local_80);
          return 1;
        }
      }
    }
    std::string::~string((string *)&local_68);
    std::string::~string((string *)arStack_74);
    std::string::~string((string *)&local_80);
    iVar6 = iVar6 + 1;
    iVar5 = iVar5 + 0xc;
  }
  std::string::~string((string *)&local_80);
  return 0;
}


