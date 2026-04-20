/*
 * Program: Battlefield 1942
 * Function: FUN_00780298
 * Entry: 00780298
 * Naming: address-based
 */


ulonglong FUN_00780298(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::bf::ai::AIConsole::getInstance();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


