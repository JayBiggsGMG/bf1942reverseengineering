/*
 * Program: Battlefield 1942
 * Function: FUN_00774ff4
 * Entry: 00774ff4
 * Naming: address-based
 */


ulonglong FUN_00774ff4(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::bf::ai::AIConsole::getInstance();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


