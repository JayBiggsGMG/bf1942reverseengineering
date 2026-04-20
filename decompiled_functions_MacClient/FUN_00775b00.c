/*
 * Program: Battlefield 1942
 * Function: FUN_00775b00
 * Entry: 00775b00
 * Naming: address-based
 */


ulonglong FUN_00775b00(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::bf::ai::AIConsole::getInstance();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


