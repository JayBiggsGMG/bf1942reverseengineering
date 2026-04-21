// Original: fileExists
// Cleaned: fileExists
// Address: 0x08425200


/* dice::ref2::io::FileManager::fileExists(std::string const&) */

undefined4 dice::ref2::io::FileManager::fileExists(string *param_1)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  int local_174;
  undefined4 *local_170;
  int local_16c [4];
  undefined1 *local_15c [68];
  int local_4c [4];
  int local_3c [4];
  undefined1 *local_2c [7];
  
  local_174 = -1;
  do {
    if (*(int *)(param_1 + 0x3c) - *(int *)(param_1 + 0x38) >> 2 <= local_174) {
      return 0;
    }
    LOCK();
    DAT_08712738 = DAT_08712738 + 1;
    UNLOCK();
    local_2c[0] = &DAT_0871273c;
    if (local_174 == -1) {
      std::string::assign((string *)local_2c);
    }
    else {
      std::string::string((string *)local_4c,(string *)(local_174 * 4 + *(int *)(param_1 + 0x38)));
      strlen("/");
      std::string::append((char *)local_4c,0x866d678);
      std::operator+((string *)local_3c,(string *)local_4c);
      std::string::assign((string *)local_2c);
      LOCK();
      piVar1 = (int *)(local_3c[0] + -4);
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar2 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_3c[0] + -0xc));
      }
      LOCK();
      piVar1 = (int *)(local_4c[0] + -4);
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar2 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_4c[0] + -0xc));
      }
    }
    if (*(int *)(local_2c[0] + -0xc) == 0) {
      LOCK();
      piVar1 = (int *)(local_2c[0] + -4);
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (0 < iVar2) {
        return 0;
      }
      std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
      return 0;
    }
    extractFilePath((string *)local_15c,(char)(string *)local_2c);
    getFixPath((ref2 *)local_16c,(string *)local_15c,'/');
    LOCK();
    piVar1 = (int *)(local_15c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_15c[0] + -0xc));
    }
    LOCK();
    DAT_08712738 = DAT_08712738 + 1;
    UNLOCK();
    local_15c[0] = &DAT_0871273c;
    LoadStat::setCurrentFile(loadStat);
    *(int *)(loadStat + 0x18) = *(int *)(loadStat + 0x18) + 1;
    uVar6 = findArchives((FileManager *)param_1,(string *)local_16c);
    uVar5 = (undefined4)((ulonglong)uVar6 >> 0x20);
    puVar4 = (undefined4 *)uVar6;
    if (puVar4 == (undefined4 *)0x0) {
      cVar3 = (**(code **)(**(int **)(param_1 + 0x14) + 0x10))
                        (*(int **)(param_1 + 0x14),(string *)local_2c,uVar5,uVar5);
      if (cVar3 != '\0') {
LAB_084253d2:
        LOCK();
        piVar1 = (int *)(local_15c[0] + -4);
        iVar2 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar2 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_15c[0] + -0xc));
        }
        LOCK();
        piVar1 = (int *)(local_16c[0] + -4);
        iVar2 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar2 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_16c[0] + -0xc));
        }
        LOCK();
        piVar1 = (int *)(local_2c[0] + -4);
        iVar2 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar2 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
        }
        return 1;
      }
    }
    else {
      for (local_170 = (undefined4 *)*puVar4; local_170 != (undefined4 *)puVar4[1];
          local_170 = local_170 + 1) {
        cVar3 = (**(code **)(*(int *)*local_170 + 0x10))
                          ((int *)*local_170,(string *)local_2c,(ref2 *)local_16c,(ref2 *)local_16c)
        ;
        if (cVar3 != '\0') goto LAB_084253d2;
      }
    }
    LOCK();
    piVar1 = (int *)(local_15c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_15c[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_16c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_16c[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_2c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
    }
    local_174 = local_174 + 1;
  } while( true );
}

