// Original: moveFile
// Cleaned: moveFile
// Address: 0x0845C9D0


/* dice::ref2::io::UnixFileSystem::moveFile(std::string const&, std::string const&) */

bool __thiscall
dice::ref2::io::UnixFileSystem::moveFile(UnixFileSystem *this,string *param_1,string *param_2)

{
  int *piVar1;
  int iVar2;
  char *__new;
  int iVar3;
  char *local_3c [4];
  char *local_2c [7];
  
  fixFileName((UnixFileSystem *)local_2c,param_2);
  __new = local_2c[0];
  local_2c[0][*(int *)(local_2c[0] + -0xc)] = std::string::_Rep::_S_terminal;
  fixFileName((UnixFileSystem *)local_3c,param_1);
  local_3c[0][*(int *)(local_3c[0] + -0xc)] = std::string::_Rep::_S_terminal;
  iVar3 = rename(local_3c[0],__new);
  LOCK();
  piVar1 = (int *)(local_3c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_3c[0] + -0xc));
  }
  LOCK();
  piVar1 = (int *)(local_2c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
  }
  return iVar3 != -1;
}

