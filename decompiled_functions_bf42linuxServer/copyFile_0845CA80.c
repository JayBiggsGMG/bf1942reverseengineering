// Original: copyFile
// Cleaned: copyFile
// Address: 0x0845CA80


/* dice::ref2::io::UnixFileSystem::copyFile(std::string const&, std::string const&, bool) */

undefined4 __thiscall
dice::ref2::io::UnixFileSystem::copyFile
          (UnixFileSystem *this,string *param_1,string *param_2,bool param_3)

{
  int iVar1;
  int iVar2;
  size_t __n;
  ssize_t sVar3;
  undefined1 *puVar4;
  int iVar5;
  int local_1084;
  undefined1 local_107c [4096];
  stat local_7c;
  
  *(undefined1 *)(*(int *)param_1 + *(int *)(*(int *)param_1 + -0xc)) =
       std::string::_Rep::_S_terminal;
  iVar1 = ::open(*(char **)param_1,0,0);
  if (iVar1 == -1) {
    return 0;
  }
  iVar2 = __fxstat(3,iVar1,&local_7c);
  if (iVar2 != -1) {
    puVar4 = (undefined1 *)(*(int *)param_2 + *(int *)(*(int *)param_2 + -0xc));
    *puVar4 = std::string::_Rep::_S_terminal;
    iVar2 = ::open(*(char **)param_2,(param_3 - 1 & 0xffffff80) + 0xc0,0x180,puVar4);
    if (iVar2 != -1) {
      local_1084 = 0;
      if (0 < local_7c.st_size) {
        iVar5 = 0;
        do {
          __n = ::read(iVar1,local_107c,0x1000);
          if (__n == 0xffffffff) break;
          if (__n == 0) {
            iVar5 = iVar5 + 2;
            if (iVar5 == 10) break;
          }
          else {
            iVar5 = 0;
          }
          while (((0 < (int)__n && (sVar3 = ::write(iVar2,local_107c,__n), sVar3 != -1)) &&
                 ((__n != 0 || (iVar5 = iVar5 + 2, iVar5 != 10))))) {
            __n = __n - sVar3;
            local_1084 = local_1084 + sVar3;
          }
        } while (local_1084 < local_7c.st_size);
      }
      ::close(iVar1);
      iVar1 = ::close(iVar2);
      if ((iVar1 != -1) && (local_1084 == local_7c.st_size)) {
        return 1;
      }
      *(undefined1 *)(*(int *)param_2 + *(int *)(*(int *)param_2 + -0xc)) =
           std::string::_Rep::_S_terminal;
      unlink(*(char **)param_2);
      return 0;
    }
  }
  ::close(iVar1);
  return 0;
}

