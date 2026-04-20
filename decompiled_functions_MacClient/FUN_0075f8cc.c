/*
 * Program: Battlefield 1942
 * Function: FUN_0075f8cc
 * Entry: 0075f8cc
 * Naming: address-based
 */


ulonglong FUN_0075f8cc(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::bf::ai::AIConsole::getInstance();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


