// Original: findArchives
// Cleaned: findArchives
// Address: 0x08426E90


/* dice::ref2::io::FileManager::findArchives(std::string const&) */

int __thiscall dice::ref2::io::FileManager::findArchives(FileManager *this,string *param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined1 *puVar5;
  allocator *paVar6;
  allocator local_16c [16];
  int local_15c [4];
  allocator local_14c [16];
  Debug local_13c [16];
  ostream local_12c [224];
  int local_4c [4];
  int local_3c;
  int local_2c [7];
  
  if (*(int *)(*(int *)param_1 + -0xc) != 0) {
    std::string::string((string *)local_2c,param_1);
    goUpInPath((string *)local_2c);
    std::string::resize((uint)local_2c,(char)*(undefined4 *)(local_2c[0] + -0xc) + -1);
    while( true ) {
      std::
      _Rb_tree<std::string,std::pair<std::string_const,std::vector<dice::ref2::io::IArchive*,std::allocator<dice::ref2::io::IArchive*>>>,std::_Select1st<std::pair<std::string_const,std::vector<dice::ref2::io::IArchive*,std::allocator<dice::ref2::io::IArchive*>>>>,dice::ref2::NoCaseStringCompare,std::allocator<std::pair<std::string_const,std::vector<dice::ref2::io::IArchive*,std::allocator<dice::ref2::io::IArchive*>>>>>
      ::find((string *)local_4c);
      local_3c = local_4c[0];
      iVar4 = *(int *)(this + 8);
      if (local_4c[0] != iVar4) break;
      local_4c[0] = iVar4;
      iVar4 = std::string::rfind((char)(string *)local_2c,0x2f);
      if (iVar4 == -1) {
        LOCK();
        piVar1 = (int *)(local_2c[0] + -4);
        iVar3 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        goto LAB_08426f3b;
      }
      std::string::resize((uint)local_2c,(char)iVar4);
    }
    if (local_4c[0] != iVar4) {
      iVar3 = local_4c[0] + 0x14;
      piVar1 = (int *)(local_4c[0] + 0x18);
      piVar2 = (int *)(local_4c[0] + 0x14);
      local_4c[0] = iVar4;
      if (*piVar2 == *piVar1) {
        std::string::string((string *)local_4c,"",local_14c);
        paVar6 = local_16c;
        puVar5 = &DAT_08663f96;
        std::string::string((string *)local_15c,"",paVar6);
        Debug::Debug(local_13c,4,(string *)local_15c,0,(string *)local_4c,puVar5,paVar6,iVar4);
        std::operator<<(local_12c,"archives empty");
        Debug::~Debug(local_13c);
        LOCK();
        piVar1 = (int *)(local_15c[0] + -4);
        iVar4 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar4 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_15c[0] + -0xc));
        }
        LOCK();
        piVar1 = (int *)(local_4c[0] + -4);
        iVar4 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar4 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_4c[0] + -0xc));
        }
      }
      LOCK();
      piVar1 = (int *)(local_2c[0] + -4);
      iVar4 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (0 < iVar4) {
        return iVar3;
      }
      std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
      return iVar3;
    }
    LOCK();
    piVar1 = (int *)(local_2c[0] + -4);
    iVar3 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    local_4c[0] = iVar4;
LAB_08426f3b:
    if (iVar3 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
    }
  }
  return 0;
}

