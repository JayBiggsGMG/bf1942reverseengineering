/*
 * Program: Battlefield 1942
 * Function: FUN_00774d94
 * Entry: 00774d94
 * Naming: address-based
 */


ulonglong FUN_00774d94(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::bf::ai::AIConsole::getInstance();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


