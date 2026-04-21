/*
 * Program: Battlefield 1942
 * Function: FUN_0077fe68
 * Entry: 0077fe68
 * Naming: address-based
 */


ulonglong FUN_0077fe68(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::bf::ai::AIConsole::getInstance();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


