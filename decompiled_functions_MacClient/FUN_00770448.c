/*
 * Program: Battlefield 1942
 * Function: FUN_00770448
 * Entry: 00770448
 * Naming: address-based
 */


ulonglong FUN_00770448(void)

{
  ulonglong uVar1;
  
  dice::bf::ai::AIConsole::getInstance();
  uVar1 = dice::bf::ai::AIConsole::getActiveAIMain();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


