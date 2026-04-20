/*
 * Program: Battlefield 1942
 * Function: FUN_0076d854
 * Entry: 0076d854
 * Naming: address-based
 */


ulonglong FUN_0076d854(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::bf::ai::AIConsole::getInstance();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


