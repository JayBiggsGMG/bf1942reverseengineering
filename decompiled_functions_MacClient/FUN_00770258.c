/*
 * Program: Battlefield 1942
 * Function: FUN_00770258
 * Entry: 00770258
 * Naming: address-based
 */


ulonglong FUN_00770258(void)

{
  ulonglong uVar1;
  
  dice::bf::ai::AIConsole::getInstance();
  uVar1 = dice::bf::ai::AIConsole::getActiveAIMain();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


