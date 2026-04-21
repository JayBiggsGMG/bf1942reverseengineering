/*
 * Program: Battlefield 1942
 * Function: FUN_00774c64
 * Entry: 00774c64
 * Naming: address-based
 */


ulonglong FUN_00774c64(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::bf::ai::AIConsole::getInstance();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


