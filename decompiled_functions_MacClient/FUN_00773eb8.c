/*
 * Program: Battlefield 1942
 * Function: FUN_00773eb8
 * Entry: 00773eb8
 * Naming: address-based
 */


ulonglong FUN_00773eb8(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::bf::ai::AIConsole::getInstance();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


