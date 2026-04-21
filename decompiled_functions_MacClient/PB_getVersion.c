/*
 * Program: Battlefield 1942
 * Function: _PB_getVersion
 * Entry: 005ea798
 * Naming: semantic
 */


undefined1 * _PB_getVersion(void)

{
  Game local_20;
  char acStack_1f [7];
  char *local_18;
  
  if (DAT_00a92140 == '\0') {
    dice::bf::Game::getVersionNumber(&local_20);
    if (((ulonglong)(byte)local_20 << 0x20) >> 0x27 == 0) {
      local_18 = acStack_1f;
    }
    _strncpy(&DAT_00a92140,local_18,0x4f);
    std::string::~string((string *)&local_20);
    DAT_00a9218f = 0;
  }
  return &DAT_00a92140;
}


