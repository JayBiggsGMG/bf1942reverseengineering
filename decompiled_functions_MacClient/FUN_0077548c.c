/*
 * Program: Battlefield 1942
 * Function: FUN_0077548c
 * Entry: 0077548c
 * Naming: address-based
 */


ulonglong FUN_0077548c(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::bf::ai::AIConsole::getInstance();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


