// Original: isRestrictedUser
// Cleaned: isRestrictedUser
// Address: 0x080D5920


/* dice::bf::Setup::isRestrictedUser() */

undefined4 __thiscall dice::bf::Setup::isRestrictedUser(Setup *this)

{
  int *piVar1;
  string *psVar2;
  size_t sVar3;
  int iVar4;
  char *__fd;
  File local_2c [16];
  int local_1c [4];
  
  psVar2 = (string *)getSettingsPath(this);
  std::string::string((string *)local_1c,psVar2);
  sVar3 = strlen("Settings/TempFileName");
  __fd = "Settings/TempFileName";
  std::string::append((char *)local_1c,0x866e343);
  ref2::io::File::File(local_2c);
  iVar4 = ref2::io::File::open(local_2c,(char *)local_1c,2,2,0,__fd,sVar3);
  if (((char)iVar4 == '\0') &&
     (iVar4 = ref2::io::File::open(local_2c,(char *)local_1c,0,2,0,__fd,sVar3), (char)iVar4 == '\0')
     ) {
    ref2::io::File::~File(local_2c);
    LOCK();
    piVar1 = (int *)(local_1c[0] + -4);
    iVar4 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar4 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_1c[0] + -0xc));
    }
    return 1;
  }
  ref2::io::File::close(local_2c,(int)__fd);
  (**(code **)(*ref2::io::fileManager + 0x14))(ref2::io::fileManager,(string *)local_1c);
  ref2::io::File::~File(local_2c);
  LOCK();
  piVar1 = (int *)(local_1c[0] + -4);
  iVar4 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar4 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_1c[0] + -0xc));
  }
  return 0;
}

