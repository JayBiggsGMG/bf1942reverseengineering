/*
 * Program: Battlefield 1942
 * Function: FUN_0076dfbc
 * Entry: 0076dfbc
 * Naming: address-based
 */


ulonglong FUN_0076dfbc(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::bf::ai::AIConsole::getInstance();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


