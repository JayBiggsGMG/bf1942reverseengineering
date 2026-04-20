// Original: fileExists
// Cleaned: fileExists
// Address: 0x0845C8E0


/* dice::ref2::io::UnixFileSystem::fileExists(std::string const&) */

bool __thiscall dice::ref2::io::UnixFileSystem::fileExists(UnixFileSystem *this,string *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  char *local_1c [4];
  
  LoadStat::setCurrentFile(loadStat);
  fixFileName((UnixFileSystem *)local_1c,param_1);
  local_1c[0][*(int *)(local_1c[0] + -0xc)] = std::string::_Rep::_S_terminal;
  iVar3 = access(local_1c[0],0);
  LOCK();
  piVar1 = (int *)(local_1c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_1c[0] + -0xc));
  }
  return iVar3 == 0;
}

