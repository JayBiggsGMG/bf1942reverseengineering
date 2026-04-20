/*
 * Program: Battlefield 1942
 * Function: FUN_00790be0
 * Entry: 00790be0
 * Naming: address-based
 */


ulonglong FUN_00790be0(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::bf::ai::AIConsole::getSinglePlayerInstance();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


