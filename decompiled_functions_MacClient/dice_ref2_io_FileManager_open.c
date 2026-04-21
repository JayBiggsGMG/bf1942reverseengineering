/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::FileManager::open
 * Entry: 002867a4
 * Naming: semantic
 */


/* dice::ref2::io::FileManager::open(std::string const&, dice::ref2::io::FileMode,
   dice::ref2::io::FileAccess, unsigned int) */

longlong __thiscall
dice::ref2::io::FileManager::open
          (FileManager *this,undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5)

{
  ulonglong uVar1;
  int *piVar3;
  longlong lVar2;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  undefined1 *local_d0 [16];
  undefined4 local_90;
  uint local_8c;
  undefined4 local_88;
  ref2 arStack_84 [12];
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  string asStack_6c [12];
  string asStack_60 [12];
  string asStack_54 [84];
  
  iVar6 = -1;
  iVar5 = -0xc;
  local_d0[0] = (undefined1 *)register0x0000000c;
  do {
    if (*(int *)(this + 0x4c) <= iVar6) {
      return 0;
    }
    local_90 = 0;
    local_8c = 0;
    local_88 = 0;
    if (iVar6 == -1) {
      std::string::assign((string *)&local_90,(string *)param_2);
    }
    else {
      std::operator+(asStack_6c,(char *)(*(int *)(this + 0x48) + iVar5));
      std::operator+(asStack_60,asStack_6c,param_2);
      std::string::assign((string *)&local_90,asStack_60);
      std::string::~string(asStack_60);
      std::string::~string(asStack_6c);
    }
    mOpenArchive = 0;
    if (((ulonglong)(byte)local_90._0_1_ << 0x20) >> 0x27 == 0) {
      uVar1 = (ulonglong)(byte)local_90._0_1_ & 0x7f;
    }
    else {
      uVar1 = (ulonglong)local_8c;
    }
    if (uVar1 == 0) {
      std::string::~string((string *)&local_90);
      return 0;
    }
    LoadStat::setCurrentFile(loadStat,(string *)&local_90);
    if ((int)param_3 == 2) {
      extractFilePath(asStack_54,(char)local_d0 + '@');
      getFixPath(arStack_84,asStack_54,'/');
      std::string::~string(asStack_54);
      local_78 = 0;
      local_74 = 0;
      local_70 = 0;
      piVar3 = (int *)findArchives(this,(string *)arStack_84);
      if (piVar3 != (int *)0x0) {
        for (puVar4 = (undefined4 *)*piVar3; puVar4 != (undefined4 *)(*piVar3 + piVar3[1] * 4);
            puVar4 = puVar4 + 1) {
          lVar2 = (**(code **)(*(int *)*puVar4 + 0xc))
                            ((int *)*puVar4,&local_90,param_3,param_4,param_5);
          if (lVar2 != 0) {
            mOpenArchive = 1;
            std::string::~string((string *)&local_78);
            std::string::~string((string *)arStack_84);
            std::string::~string((string *)&local_90);
            return lVar2;
          }
        }
      }
      if ((this[0x54] == (FileManager)0x0) &&
         (lVar2 = (**(code **)(**(int **)(this + 0x14) + 0xc))
                            (*(int **)(this + 0x14),&local_90,param_3,param_4,param_5), lVar2 != 0))
      {
        std::string::~string((string *)&local_78);
        std::string::~string((string *)arStack_84);
        std::string::~string((string *)&local_90);
        return lVar2;
      }
      std::string::~string((string *)&local_78);
      std::string::~string((string *)arStack_84);
    }
    else {
      lVar2 = (**(code **)(**(int **)(this + 0x14) + 0xc))
                        (*(int **)(this + 0x14),&local_90,param_3,param_4,param_5);
      if (lVar2 != 0) {
        std::string::~string((string *)&local_90);
        return lVar2;
      }
    }
    std::string::~string((string *)&local_90);
    iVar6 = iVar6 + 1;
    iVar5 = iVar5 + 0xc;
  } while( true );
}


