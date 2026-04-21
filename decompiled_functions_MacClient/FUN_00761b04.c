/*
 * Program: Battlefield 1942
 * Function: FUN_00761b04
 * Entry: 00761b04
 * Naming: address-based
 */


ulonglong FUN_00761b04(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::bf::ai::AIConsole::getInstance();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


