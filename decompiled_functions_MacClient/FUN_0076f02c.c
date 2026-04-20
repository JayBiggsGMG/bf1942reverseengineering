/*
 * Program: Battlefield 1942
 * Function: FUN_0076f02c
 * Entry: 0076f02c
 * Naming: address-based
 */


ulonglong FUN_0076f02c(void)

{
  ulonglong uVar1;
  
  dice::bf::ai::AIConsole::getInstance();
  uVar1 = dice::bf::ai::AIConsole::getActiveAIMain();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


