/*
 * Program: Battlefield 1942
 * Function: FUN_00775640
 * Entry: 00775640
 * Naming: address-based
 */


ulonglong FUN_00775640(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::bf::ai::AIConsole::getInstance();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


