/*
 * Program: Battlefield 1942
 * Function: ASL::BuildCommandLine
 * Entry: 000054a0
 * Naming: semantic
 */


/* ASL::BuildCommandLine(int, char**) */

void ASL::BuildCommandLine(int param_1,char **param_2)

{
  size_t sVar1;
  int iVar2;
  FSRef aFStack_470 [80];
  char local_420 [1056];
  
  GetMyBundleFSRef(aFStack_470);
  _strcpy(&mAppCmdLine,"\"");
  _FSRefMakePath(aFStack_470,&DAT_0097db11,0x3ff);
  _strcat(&mAppCmdLine,"\"");
  sVar1 = _strlen(&mAppCmdLine);
  local_420[0] = '\0';
  mWinMainCmdLine = &mAppCmdLine + sVar1;
  if (0 < param_1) {
    _strcpy(&mAppExePath,*param_2);
  }
  iVar2 = 1;
  while( true ) {
    param_2 = param_2 + 1;
    if (param_1 <= iVar2) break;
    if (1 < iVar2) {
      _strcat(local_420," ");
    }
    _strcat(local_420,*param_2);
    iVar2 = iVar2 + 1;
  }
  if (local_420[0] != '\0') {
    _strcat(&mAppCmdLine," ");
    _strcat(&mAppCmdLine,local_420);
  }
  if (*mWinMainCmdLine == ' ') {
    mWinMainCmdLine = mWinMainCmdLine + 1;
  }
  return;
}


