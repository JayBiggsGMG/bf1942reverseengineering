// Original: getRestrcitedUserPrefix
// Cleaned: getRestrcitedUserPrefix
// Address: 0x080D5A20


/* dice::bf::Setup::getRestrcitedUserPrefix() */

string * dice::bf::Setup::getRestrcitedUserPrefix(void)

{
  int *piVar1;
  string *psVar2;
  size_t sVar3;
  int iVar4;
  string *in_stack_00000004;
  Setup *in_stack_00000008;
  char *__fd;
  int local_bc [4];
  int local_ac [4];
  int local_9c [4];
  allocator local_8c [16];
  int local_7c [4];
  int local_6c [4];
  int local_5c [4];
  int local_4c [4];
  File local_3c [16];
  int local_2c [7];
  
  psVar2 = (string *)getSettingsPath(in_stack_00000008);
  std::string::string((string *)local_2c,psVar2);
  sVar3 = strlen("Settings/TempFileName");
  __fd = "Settings/TempFileName";
  std::string::append((char *)local_2c,0x866e343);
  ref2::io::File::File(local_3c);
  iVar4 = ref2::io::File::open(local_3c,(char *)local_2c,2,2,0,__fd,sVar3);
  if (((char)iVar4 == '\0') &&
     (iVar4 = ref2::io::File::open(local_3c,(char *)local_2c,0,2,0,__fd,sVar3), (char)iVar4 == '\0')
     ) {
    getMyDocumentsFolder((Setup *)local_4c);
    std::string::string((string *)local_5c,"/Battlefield 1942/",(allocator *)local_6c);
    std::string::string((string *)local_7c,"/",local_8c);
    std::operator+((string *)local_bc,(string *)local_4c);
    std::string::string((string *)local_ac,(string *)local_bc);
    strlen("/");
    std::string::append((char *)local_ac,0x866d678);
    getSettingsPath(in_stack_00000008);
    std::operator+((string *)local_9c,(string *)local_ac);
    std::operator+((string *)local_6c,(string *)local_9c);
    LOCK();
    piVar1 = (int *)(local_9c[0] + -4);
    iVar4 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar4 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_9c[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_ac[0] + -4);
    iVar4 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar4 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_ac[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_bc[0] + -4);
    iVar4 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar4 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_bc[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_7c[0] + -4);
    iVar4 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar4 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_7c[0] + -0xc));
    }
    std::string::string(in_stack_00000004,(string *)local_6c);
    LOCK();
    piVar1 = (int *)(local_6c[0] + -4);
    iVar4 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar4 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_6c[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_5c[0] + -4);
    iVar4 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar4 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_5c[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_4c[0] + -4);
    iVar4 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar4 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_4c[0] + -0xc));
    }
    ref2::io::File::~File(local_3c);
    LOCK();
    piVar1 = (int *)(local_2c[0] + -4);
    iVar4 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
  }
  else {
    ref2::io::File::close(local_3c,(int)__fd);
    (**(code **)(*ref2::io::fileManager + 0x14))(ref2::io::fileManager,(string *)local_2c);
    psVar2 = (string *)getSettingsPath(in_stack_00000008);
    std::string::string(in_stack_00000004,psVar2);
    ref2::io::File::~File(local_3c);
    LOCK();
    piVar1 = (int *)(local_2c[0] + -4);
    iVar4 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
  }
  if (iVar4 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
  }
  return in_stack_00000004;
}

