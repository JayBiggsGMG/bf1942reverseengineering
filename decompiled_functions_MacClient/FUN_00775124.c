/*
 * Program: Battlefield 1942
 * Function: FUN_00775124
 * Entry: 00775124
 * Naming: address-based
 */


ulonglong FUN_00775124(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::bf::ai::AIConsole::getInstance();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


