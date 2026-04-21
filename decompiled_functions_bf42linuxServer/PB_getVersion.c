// Original: PB_getVersion
// Cleaned: PB::getVersion
// Address: 0x080DF800


undefined1 * PB_getVersion(void)

{
  int *piVar1;
  int iVar2;
  char *local_1c [5];
  
  if (PB_getVersion::versionBuffer == '\0') {
    dice::bf::Game::getVersionNumber((Game *)local_1c);
    local_1c[0][*(int *)(local_1c[0] + -0xc)] = std::string::_Rep::_S_terminal;
    strncpy(&PB_getVersion::versionBuffer,local_1c[0],0x4f);
    LOCK();
    piVar1 = (int *)(local_1c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_1c[0] + -0xc));
    }
    DAT_0871f3ef = 0;
  }
  return &PB_getVersion::versionBuffer;
}

