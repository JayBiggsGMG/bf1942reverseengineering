/*
 * Program: Battlefield 1942
 * Function: PbClGameQuery
 * Entry: 0002d160
 * Naming: semantic
 */


/* PbClGameQuery(int, char*) */

undefined8 PbClGameQuery(int param_1,char *param_2)

{
  int iVar1;
  char *pcVar2;
  
  if (param_2 != (char *)0x0) {
    param_2[0xff] = '\0';
    for (pcVar2 = param_2; (*pcVar2 != '\0' && (*pcVar2 != ' ')); pcVar2 = pcVar2 + 1) {
    }
    for (; *pcVar2 == ' '; pcVar2 = pcVar2 + 1) {
    }
    if (param_1 == 0x68) {
      pcVar2 = (char *)_PB_examineSetting(param_2);
      _strncpy(param_2,pcVar2,0xff);
    }
    else {
      if (param_1 < 0x68) {
        if (0x66 < param_1) {
          iVar1 = _stricmp(param_2,"fs_homepath");
          if (iVar1 == 0) {
            pcVar2 = (char *)_PB_homepath();
            _strncpy(param_2,pcVar2,0xff);
            return 0;
          }
          iVar1 = _stricmp(param_2,"fs_basepath");
          if (iVar1 == 0) {
            pcVar2 = (char *)_PB_basepath();
            _strncpy(param_2,pcVar2,0xff);
            return 0;
          }
          iVar1 = _stricmp(param_2,"version");
          if (iVar1 == 0) {
            pcVar2 = (char *)_PB_getVersion();
            _strncpy(param_2,pcVar2,0xff);
            return 0;
          }
          pcVar2 = (char *)_PB_examineSetting(param_2);
          _strncpy(param_2,pcVar2,0xff);
          return 0;
        }
      }
      else if (param_1 < 0x6a) {
        pcVar2 = (char *)_PB_examineSetting("server");
        _strncpy(param_2,pcVar2,0xff);
        return 0;
      }
      *param_2 = '\0';
    }
  }
  return 0;
}


