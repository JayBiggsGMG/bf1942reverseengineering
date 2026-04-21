/*
 * Program: Battlefield 1942
 * Function: BF1942::LoadExternalCommandLine
 * Entry: 0002e760
 * Naming: semantic
 */


/* BF1942::LoadExternalCommandLine() */

char * BF1942::LoadExternalCommandLine(void)

{
  char *pcVar1;
  char acStack_410 [1040];
  
  ASL::WaitForCommandLine(0x3c,acStack_410,0x400);
  pcVar1 = _strcat(ASL::mWinMainCmdLine,acStack_410);
  return pcVar1;
}


