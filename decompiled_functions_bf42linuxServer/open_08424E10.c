// Original: open
// Cleaned: open
// Address: 0x08424E10


/* dice::ref2::io::FileManager::open(std::string const&, dice::ref2::io::FileMode,
   dice::ref2::io::FileAccess, unsigned int) */

int __thiscall dice::ref2::io::FileManager::open(FileManager *this,char *__file,int __oflag,...)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined1 *unaff_EDI;
  undefined4 in_stack_00000010;
  undefined1 *in_stack_00000014;
  string *psVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  int local_174;
  int local_16c [4];
  undefined1 *local_15c [64];
  undefined1 local_5c [16];
  int local_4c [4];
  int local_3c [4];
  undefined1 *local_2c [7];
  
  local_174 = -1;
  do {
    if (*(int *)(this + 0x3c) - *(int *)(this + 0x38) >> 2 <= local_174) {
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
      unaff_EDI = local_5c;
      std::string::string((string *)local_4c,(string *)(local_174 * 4 + *(int *)(this + 0x38)));
      strlen("/");
      std::string::append((char *)local_4c,0x866d678);
      std::operator+((string *)local_3c,(string *)local_4c);
      std::string::assign((string *)local_2c);
      LOCK();
      piVar3 = (int *)(local_3c[0] + -4);
      iVar2 = *piVar3;
      *piVar3 = *piVar3 + -1;
      UNLOCK();
      if (iVar2 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_3c[0] + -0xc));
      }
      LOCK();
      piVar3 = (int *)(local_4c[0] + -4);
      iVar2 = *piVar3;
      *piVar3 = *piVar3 + -1;
      UNLOCK();
      if (iVar2 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_4c[0] + -0xc));
      }
    }
    mOpenArchive = 0;
    if (*(int *)(local_2c[0] + -0xc) == 0) {
      LOCK();
      piVar3 = (int *)(local_2c[0] + -4);
      iVar2 = *piVar3;
      *piVar3 = *piVar3 + -1;
      UNLOCK();
      if (0 < iVar2) {
        return 0;
      }
      std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
      return 0;
    }
    psVar5 = (string *)local_2c;
    puVar6 = unaff_EDI;
    puVar7 = unaff_EDI;
    LoadStat::setCurrentFile(loadStat);
    if (__oflag == 2) {
      extractFilePath((string *)local_15c,(char)(string *)local_2c);
      getFixPath((ref2 *)local_16c,(string *)local_15c,'/');
      LOCK();
      piVar3 = (int *)(local_15c[0] + -4);
      iVar2 = *piVar3;
      *piVar3 = *piVar3 + -1;
      UNLOCK();
      if (iVar2 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_15c[0] + -0xc));
      }
      LOCK();
      DAT_08712738 = DAT_08712738 + 1;
      UNLOCK();
      psVar5 = (string *)local_16c;
      local_15c[0] = &DAT_0871273c;
      puVar6 = unaff_EDI;
      puVar7 = unaff_EDI;
      piVar3 = (int *)findArchives(this,psVar5);
      if ((piVar3 != (int *)0x0) &&
         (puVar4 = (undefined4 *)*piVar3, puVar4 != (undefined4 *)piVar3[1])) {
        do {
          iVar2 = (**(code **)(*(int *)*puVar4 + 0xc))
                            ((int *)*puVar4,(string *)local_2c,2,in_stack_00000010,in_stack_00000014
                             ,psVar5,puVar6,puVar7);
          if (iVar2 != 0) {
            mOpenArchive = 1;
            goto LAB_084250cb;
          }
          puVar4 = puVar4 + 1;
        } while (puVar4 != (undefined4 *)piVar3[1]);
        unaff_EDI = (undefined1 *)0x0;
      }
      if (this[0x44] == (FileManager)0x0) {
        iVar2 = (**(code **)(**(int **)(this + 0x14) + 0xc))
                          (*(int **)(this + 0x14),(string *)local_2c,2,in_stack_00000010,
                           in_stack_00000014);
        unaff_EDI = (undefined1 *)0x0;
        if (iVar2 != 0) {
LAB_084250cb:
          LOCK();
          piVar3 = (int *)(local_15c[0] + -4);
          iVar1 = *piVar3;
          *piVar3 = *piVar3 + -1;
          UNLOCK();
          if (iVar1 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(local_15c[0] + -0xc));
          }
          LOCK();
          piVar3 = (int *)(local_16c[0] + -4);
          iVar1 = *piVar3;
          *piVar3 = *piVar3 + -1;
          UNLOCK();
          if (iVar1 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(local_16c[0] + -0xc));
          }
          LOCK();
          piVar3 = (int *)(local_2c[0] + -4);
          iVar1 = *piVar3;
          *piVar3 = *piVar3 + -1;
          UNLOCK();
          if (iVar1 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
            return iVar2;
          }
          return iVar2;
        }
      }
      LOCK();
      piVar3 = (int *)(local_15c[0] + -4);
      iVar2 = *piVar3;
      *piVar3 = *piVar3 + -1;
      UNLOCK();
      if (iVar2 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_15c[0] + -0xc));
      }
      LOCK();
      piVar3 = (int *)(local_16c[0] + -4);
      iVar2 = *piVar3;
      *piVar3 = *piVar3 + -1;
      UNLOCK();
      if (iVar2 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_16c[0] + -0xc));
      }
    }
    else {
      iVar2 = (**(code **)(**(int **)(this + 0x14) + 0xc))
                        (*(int **)(this + 0x14),(string *)local_2c,__oflag,in_stack_00000010,
                         in_stack_00000014,psVar5,puVar6,puVar7);
      unaff_EDI = in_stack_00000014;
      if (iVar2 != 0) {
        LOCK();
        piVar3 = (int *)(local_2c[0] + -4);
        iVar1 = *piVar3;
        *piVar3 = *piVar3 + -1;
        UNLOCK();
        if (iVar1 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
          return iVar2;
        }
        return iVar2;
      }
    }
    LOCK();
    piVar3 = (int *)(local_2c[0] + -4);
    iVar2 = *piVar3;
    *piVar3 = *piVar3 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
    }
    local_174 = local_174 + 1;
  } while( true );
}

