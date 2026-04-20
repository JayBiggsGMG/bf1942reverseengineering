/*
 * Program: Battlefield 1942
 * Function: FUN_00764194
 * Entry: 00764194
 * Naming: address-based
 */


ulonglong FUN_00764194(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::bf::ai::AIConsole::getInstance();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


