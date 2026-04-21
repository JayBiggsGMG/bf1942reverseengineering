// Original: getValidLoadSettingsDir
// Cleaned: getValidLoadSettingsDir
// Address: 0x080D5360


/* dice::bf::Setup::getValidLoadSettingsDir(std::string) */

Setup * __thiscall dice::bf::Setup::getValidLoadSettingsDir(Setup *this,Setup *param_2)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  string *psVar4;
  undefined1 *puVar5;
  string *this_00;
  int local_9c [4];
  int local_8c [4];
  int local_7c [4];
  int local_6c [4];
  int local_5c [4];
  undefined1 *local_4c [4];
  int local_3c [4];
  int local_2c [7];
  
  this_00 = (string *)local_3c;
  getMyDocumentsFolder((Setup *)local_2c);
  std::string::string(this_00,"/Battlefield 1942/",(allocator *)local_4c);
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  local_4c[0] = &DAT_0871273c;
  if (*(int *)(local_2c[0] + -0xc) == 0) {
    psVar4 = (string *)getSettingsPath(param_2);
    std::operator+((string *)local_9c,psVar4);
    std::string::assign((string *)local_4c);
    LOCK();
    piVar1 = (int *)(local_9c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
  }
  else {
    std::operator+((string *)local_8c,(string *)local_2c);
    std::string::string((string *)local_7c,(string *)local_8c);
    strlen("/");
    this_00 = (string *)local_7c;
    std::string::append((char *)local_7c,0x866d678);
    getSettingsPath(param_2);
    std::operator+((string *)local_6c,(string *)local_7c);
    std::operator+((string *)local_5c,(string *)local_6c);
    std::string::assign((string *)local_4c);
    LOCK();
    piVar1 = (int *)(local_5c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_5c[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_6c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_6c[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_7c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_7c[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_8c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    local_9c[0] = local_8c[0];
  }
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_9c[0] + -0xc));
  }
  cVar3 = (**(code **)(*ref2::io::fileManager + 0x10))();
  if (cVar3 == '\0') {
    psVar4 = (string *)getSettingsPath(param_2);
    std::operator+((string *)this,psVar4);
    puVar5 = &stack0xffffff58;
  }
  else {
    puVar5 = &stack0xffffff54;
    std::string::string((string *)this,(string *)local_4c);
  }
  LOCK();
  piVar1 = (int *)(local_4c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    *(undefined1 **)(puVar5 + -4) = local_4c[0];
    *(undefined1 **)(puVar5 + -8) = local_4c[0];
    *(int **)(puVar5 + -0xc) = local_9c;
    *(undefined1 **)(puVar5 + -0x10) = local_4c[0] + -0xc;
    *(undefined4 *)(puVar5 + -0x14) = 0x80d5519;
    std::string::_Rep::_M_destroy(*(allocator **)(puVar5 + -0x10));
  }
  LOCK();
  piVar1 = (int *)(local_3c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    *(string **)(puVar5 + -4) = this_00;
    *(string **)(puVar5 + -8) = this_00;
    *(int **)(puVar5 + -0xc) = local_9c;
    *(int *)(puVar5 + -0x10) = local_3c[0] + -0xc;
    *(undefined4 *)(puVar5 + -0x14) = 0x80d550a;
    std::string::_Rep::_M_destroy(*(allocator **)(puVar5 + -0x10));
  }
  LOCK();
  piVar1 = (int *)(local_2c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    *(undefined4 *)(puVar5 + -4) = 0xffffffff;
    *(undefined4 *)(puVar5 + -8) = 0xffffffff;
    *(int **)(puVar5 + -0xc) = local_9c;
    *(int *)(puVar5 + -0x10) = local_2c[0] + -0xc;
    *(undefined4 *)(puVar5 + -0x14) = 0x80d54fc;
    std::string::_Rep::_M_destroy(*(allocator **)(puVar5 + -0x10));
  }
  return this;
}

