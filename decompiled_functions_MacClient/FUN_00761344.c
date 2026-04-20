/*
 * Program: Battlefield 1942
 * Function: FUN_00761344
 * Entry: 00761344
 * Naming: address-based
 */


ulonglong FUN_00761344(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::bf::ai::AIConsole::getInstance();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


