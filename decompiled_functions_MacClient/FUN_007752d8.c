/*
 * Program: Battlefield 1942
 * Function: FUN_007752d8
 * Entry: 007752d8
 * Naming: address-based
 */


ulonglong FUN_007752d8(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::bf::ai::AIConsole::getInstance();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


