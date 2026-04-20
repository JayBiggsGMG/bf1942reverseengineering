/*
 * Program: Battlefield 1942
 * Function: FUN_0077466c
 * Entry: 0077466c
 * Naming: address-based
 */


ulonglong FUN_0077466c(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::bf::ai::AIConsole::getInstance();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


