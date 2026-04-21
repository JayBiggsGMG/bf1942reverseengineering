/*
 * Program: Battlefield 1942
 * Function: FUN_00770b74
 * Entry: 00770b74
 * Naming: address-based
 */


ulonglong FUN_00770b74(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::bf::ai::AIConsole::getInstance();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


