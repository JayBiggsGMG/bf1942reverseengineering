/*
 * Program: Battlefield 1942
 * Function: FUN_00761884
 * Entry: 00761884
 * Naming: address-based
 */


ulonglong FUN_00761884(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::bf::ai::AIConsole::getInstance();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


