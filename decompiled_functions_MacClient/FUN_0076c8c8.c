/*
 * Program: Battlefield 1942
 * Function: FUN_0076c8c8
 * Entry: 0076c8c8
 * Naming: address-based
 */


ulonglong FUN_0076c8c8(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::bf::ai::AIConsole::getInstance();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


