/*
 * Program: Battlefield 1942
 * Function: FUN_00771460
 * Entry: 00771460
 * Naming: address-based
 */


ulonglong FUN_00771460(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::bf::ai::AIConsole::getInstance();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


