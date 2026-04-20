/*
 * Program: Battlefield 1942
 * Function: FUN_007759d0
 * Entry: 007759d0
 * Naming: address-based
 */


ulonglong FUN_007759d0(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::bf::ai::AIConsole::getInstance();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


