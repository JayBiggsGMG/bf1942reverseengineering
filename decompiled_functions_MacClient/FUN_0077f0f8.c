/*
 * Program: Battlefield 1942
 * Function: FUN_0077f0f8
 * Entry: 0077f0f8
 * Naming: address-based
 */


ulonglong FUN_0077f0f8(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::bf::ai::AIConsole::getInstance();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


