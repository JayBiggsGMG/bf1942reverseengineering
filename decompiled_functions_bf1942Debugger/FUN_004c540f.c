/*
 * Program: BF1942_r.exe
 * Function: FUN_004c540f
 * Entry: 004c540f
 * Naming: address-based
 */


void FUN_004c540f(void)

{
  int iVar1;
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0x10) = 0;
  *(undefined4 *)(in_ECX + 0x1c) = 0;
  FUN_004ce67f();
  while( true ) {
    iVar1 = FUN_004ce6f0();
    if (iVar1 == 0) break;
    FUN_004cebd4();
  }
  return;
}


