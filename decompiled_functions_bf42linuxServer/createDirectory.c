// Original: createDirectory
// Cleaned: createDirectory
// Address: 0x0845DE00


/* dice::ref2::io::UnixFileSystem::createDirectory(std::string const&) */

void __thiscall
dice::ref2::io::UnixFileSystem::createDirectory(UnixFileSystem *this,string *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  char *local_3c [4];
  int local_2c [7];
  
  uVar5 = 0;
  fixPath((UnixFileSystem *)local_2c,param_1);
  iVar3 = *(int *)(local_2c[0] + -0xc);
  iVar4 = local_2c[0];
  if (0 < iVar3) {
    do {
      if (-1 < *(int *)(iVar4 + -4)) {
        std::string::_M_leak_hard();
        iVar4 = local_2c[0];
      }
      if (*(char *)(uVar5 + iVar4) == '/') {
        std::string::string((string *)local_3c,(string *)local_2c,0,uVar5);
        local_3c[0][*(int *)(local_3c[0] + -0xc)] = std::string::_Rep::_S_terminal;
        mkdir(local_3c[0],0x1c0);
        LOCK();
        piVar1 = (int *)(local_3c[0] + -4);
        iVar2 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        iVar4 = local_2c[0];
        if (iVar2 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_3c[0] + -0xc));
          iVar4 = local_2c[0];
        }
      }
      uVar5 = uVar5 + 1;
    } while ((int)uVar5 < iVar3);
  }
  LOCK();
  piVar1 = (int *)(iVar4 + -4);
  iVar3 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar3 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(iVar4 + -0xc));
  }
  return;
}

