/*
 * Program: Battlefield 1942
 * Function: FUN_00770604
 * Entry: 00770604
 * Naming: address-based
 */


ulonglong FUN_00770604(void)

{
  ulonglong uVar1;
  
  dice::bf::ai::AIConsole::getInstance();
  uVar1 = dice::bf::ai::AIConsole::getActiveAIMain();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


