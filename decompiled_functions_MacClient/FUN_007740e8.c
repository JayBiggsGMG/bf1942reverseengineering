/*
 * Program: Battlefield 1942
 * Function: FUN_007740e8
 * Entry: 007740e8
 * Naming: address-based
 */


ulonglong FUN_007740e8(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::bf::ai::AIConsole::getInstance();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


