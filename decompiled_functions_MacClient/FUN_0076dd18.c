/*
 * Program: Battlefield 1942
 * Function: FUN_0076dd18
 * Entry: 0076dd18
 * Naming: address-based
 */


ulonglong FUN_0076dd18(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::bf::ai::AIConsole::getInstance();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


