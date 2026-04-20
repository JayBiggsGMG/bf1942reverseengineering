/*
 * Program: Battlefield 1942
 * Function: FUN_00764404
 * Entry: 00764404
 * Naming: address-based
 */


ulonglong FUN_00764404(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::bf::ai::AIConsole::getInstance();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


