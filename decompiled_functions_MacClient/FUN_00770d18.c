/*
 * Program: Battlefield 1942
 * Function: FUN_00770d18
 * Entry: 00770d18
 * Naming: address-based
 */


ulonglong FUN_00770d18(void)

{
  ulonglong uVar1;
  
  dice::bf::ai::AIConsole::getInstance();
  uVar1 = dice::bf::ai::AIConsole::getActiveAIMain();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


