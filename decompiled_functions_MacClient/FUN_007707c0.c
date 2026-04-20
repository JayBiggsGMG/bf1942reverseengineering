/*
 * Program: Battlefield 1942
 * Function: FUN_007707c0
 * Entry: 007707c0
 * Naming: address-based
 */


ulonglong FUN_007707c0(void)

{
  ulonglong uVar1;
  
  dice::bf::ai::AIConsole::getInstance();
  uVar1 = dice::bf::ai::AIConsole::getActiveAIMain();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


