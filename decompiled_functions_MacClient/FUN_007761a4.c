/*
 * Program: Battlefield 1942
 * Function: FUN_007761a4
 * Entry: 007761a4
 * Naming: address-based
 */


ulonglong FUN_007761a4(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::bf::ai::AIConsole::getInstance();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


