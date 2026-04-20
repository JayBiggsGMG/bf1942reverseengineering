// Original: writeFile
// Cleaned: writeFile
// Address: 0x0845CC30


/* dice::ref2::io::UnixFileSystem::writeFile(std::string const&, void const*, unsigned int, bool) */

undefined4 __thiscall
dice::ref2::io::UnixFileSystem::writeFile
          (UnixFileSystem *this,string *param_1,void *param_2,uint param_3,bool param_4)

{
  int *piVar1;
  int iVar2;
  ssize_t sVar3;
  int local_3c [4];
  char *local_2c [7];
  
  getLowerCase((ref2 *)local_2c,param_1);
  extractFilePath((string *)local_3c,(char)(ref2 *)local_2c);
  createDirectory(this,(string *)local_3c);
  LOCK();
  piVar1 = (int *)(local_3c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_3c[0] + -0xc));
  }
  iVar2 = *(int *)(local_2c[0] + -0xc);
  local_2c[0][iVar2] = std::string::_Rep::_S_terminal;
  iVar2 = ::open(local_2c[0],(!param_4 - 1 & 0xfffffe00) + 0x441,0x1c0,local_2c[0] + iVar2);
  if (iVar2 != -1) {
    sVar3 = ::write(iVar2,param_2,param_3);
    iVar2 = ::close(iVar2);
    if ((iVar2 != -1) && (0 < sVar3)) {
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
  LOCK();
  piVar1 = (int *)(local_2c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
  }
  return 0;
}

