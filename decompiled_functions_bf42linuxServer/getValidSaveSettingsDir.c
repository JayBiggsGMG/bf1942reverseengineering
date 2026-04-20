// Original: getValidSaveSettingsDir
// Cleaned: getValidSaveSettingsDir
// Address: 0x080D55E0


/* dice::bf::Setup::getValidSaveSettingsDir(std::string) */

string * dice::bf::Setup::getValidSaveSettingsDir(string *param_1,Setup *param_2,undefined4 param_3)

{
  int *piVar1;
  string *psVar2;
  int iVar3;
  int local_bc [4];
  int local_ac [4];
  int local_9c [4];
  int local_8c [4];
  int local_7c [4];
  undefined1 *local_6c [4];
  int local_5c [4];
  int local_4c [4];
  int local_3c [4];
  File local_2c [28];
  
  ref2::io::File::File(local_2c);
  psVar2 = (string *)getSettingsPath(param_2);
  std::operator+((string *)local_3c,psVar2);
  iVar3 = ref2::io::File::open(local_2c,(char *)local_3c,2,2,0,psVar2,param_3);
  if (((char)iVar3 == '\0') &&
     (iVar3 = ref2::io::File::open(local_2c,(char *)local_3c,0,2,0,psVar2,param_3),
     (char)iVar3 == '\0')) {
    getMyDocumentsFolder((Setup *)local_4c);
    std::string::string((string *)local_5c,"/Battlefield 1942/",(allocator *)local_6c);
    LOCK();
    DAT_08712738 = DAT_08712738 + 1;
    UNLOCK();
    local_6c[0] = &DAT_0871273c;
    if (*(int *)(local_4c[0] + -0xc) == 0) {
      psVar2 = (string *)getSettingsPath(param_2);
      std::operator+((string *)local_bc,psVar2);
      std::string::assign((string *)local_6c);
      LOCK();
      piVar1 = (int *)(local_bc[0] + -4);
      iVar3 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
    }
    else {
      std::operator+((string *)local_ac,(string *)local_4c);
      std::string::string((string *)local_9c,(string *)local_ac);
      strlen("/");
      std::string::append((char *)local_9c,0x866d678);
      getSettingsPath(param_2);
      std::operator+((string *)local_8c,(string *)local_9c);
      std::operator+((string *)local_7c,(string *)local_8c);
      std::string::assign((string *)local_6c);
      LOCK();
      piVar1 = (int *)(local_7c[0] + -4);
      iVar3 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar3 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_7c[0] + -0xc));
      }
      LOCK();
      piVar1 = (int *)(local_8c[0] + -4);
      iVar3 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar3 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_8c[0] + -0xc));
      }
      LOCK();
      piVar1 = (int *)(local_9c[0] + -4);
      iVar3 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar3 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_9c[0] + -0xc));
      }
      LOCK();
      piVar1 = (int *)(local_ac[0] + -4);
      iVar3 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      local_bc[0] = local_ac[0];
    }
    if (iVar3 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_bc[0] + -0xc));
    }
    std::string::string(param_1,(string *)local_6c);
    LOCK();
    piVar1 = (int *)(local_6c[0] + -4);
    iVar3 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_6c[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_5c[0] + -4);
    iVar3 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_5c[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_4c[0] + -4);
    iVar3 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_4c[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_3c[0] + -4);
    iVar3 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
  }
  else {
    ref2::io::File::close(local_2c,(int)psVar2);
    std::string::string(param_1,(string *)local_3c);
    LOCK();
    piVar1 = (int *)(local_3c[0] + -4);
    iVar3 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
  }
  if (iVar3 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_3c[0] + -0xc));
  }
  ref2::io::File::~File(local_2c);
  return param_1;
}

