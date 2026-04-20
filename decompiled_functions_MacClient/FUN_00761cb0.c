/*
 * Program: Battlefield 1942
 * Function: FUN_00761cb0
 * Entry: 00761cb0
 * Naming: address-based
 */


ulonglong FUN_00761cb0(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::bf::ai::AIConsole::getInstance();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


