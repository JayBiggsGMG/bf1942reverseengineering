/*
 * Program: Battlefield 1942
 * Function: FUN_00775f34
 * Entry: 00775f34
 * Naming: address-based
 */


ulonglong FUN_00775f34(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::bf::ai::AIConsole::getInstance();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


