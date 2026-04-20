/*
 * Program: Battlefield 1942
 * Function: FUN_00760eec
 * Entry: 00760eec
 * Naming: address-based
 */


ulonglong FUN_00760eec(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::bf::ai::AIConsole::getInstance();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


