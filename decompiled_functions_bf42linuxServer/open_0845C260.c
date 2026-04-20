// Original: open
// Cleaned: open
// Address: 0x0845C260


/* dice::ref2::io::UnixFileStream::open(std::string const&, dice::ref2::io::FileMode,
   dice::ref2::io::FileAccess, unsigned int) */

int __thiscall
dice::ref2::io::UnixFileStream::open(UnixFileStream *this,char *__file,int __oflag,...)

{
  int *piVar1;
  string *psVar2;
  undefined1 *puVar3;
  int iVar4;
  int in_stack_00000010;
  undefined4 in_stack_00000014;
  uint local_5c;
  int local_4c [4];
  int local_3c [4];
  int local_2c [7];
  
  UnixFileSystem::fixFileName((UnixFileSystem *)local_2c,(string *)__file);
  close(this,(int)__file);
  psVar2 = loadStat;
  *(int *)(loadStat + 0x14) = *(int *)(loadStat + 0x14) + 1;
  LoadStat::setCurrentFile(psVar2);
  std::string::assign((string *)(this + 0x14));
  *(int *)(this + 0x1c) = in_stack_00000010;
  *(undefined4 *)(this + 0x18) = in_stack_00000014;
  local_5c = 0;
  if (__oflag != 1) {
    if (1 < __oflag) {
      if (__oflag != 2) {
        if (__oflag != 3) goto LAB_0845c2d8;
        local_5c = 0x40;
      }
      goto LAB_0845c30c;
    }
    local_5c = 0x240;
    if (__oflag == 0) goto LAB_0845c30c;
    goto LAB_0845c2d8;
  }
  local_5c = 0xc0;
LAB_0845c30c:
  if (in_stack_00000010 == 1) {
    local_5c = local_5c | 2;
LAB_0845c32f:
    if ((uint)__oflag < 2) {
      extractFilePath((string *)local_3c,(char)(string *)(this + 0x14));
      UnixFileSystem::createDirectory(*(UnixFileSystem **)(this + 0xc),(string *)local_3c);
      LOCK();
      piVar1 = (int *)(local_3c[0] + -4);
      iVar4 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar4 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_3c[0] + -0xc));
      }
    }
    puVar3 = (undefined1 *)(*(int *)(this + 0x14) + *(int *)(*(int *)(this + 0x14) + -0xc));
    *puVar3 = std::string::_Rep::_S_terminal;
    iVar4 = ::open(*(char **)(this + 0x14),local_5c,0x180,puVar3);
    *(int *)(this + 0x10) = iVar4;
    if (iVar4 != -1) {
      std::_Rb_tree<int,int,std::_Identity<int>,std::less<int>,std::allocator<int>>::insert_unique
                (local_4c);
      LOCK();
      piVar1 = (int *)(local_2c[0] + -4);
      iVar4 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar4 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
      }
      return 1;
    }
    LOCK();
    piVar1 = (int *)(local_2c[0] + -4);
    iVar4 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
  }
  else {
    if (in_stack_00000010 < 2) {
      if (in_stack_00000010 == 0) goto LAB_0845c32f;
    }
    else if (in_stack_00000010 == 2) {
      local_5c = local_5c | 1;
      goto LAB_0845c32f;
    }
LAB_0845c2d8:
    LOCK();
    piVar1 = (int *)(local_2c[0] + -4);
    iVar4 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
  }
  if (iVar4 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
  }
  return 0;
}

