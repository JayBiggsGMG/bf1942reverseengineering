/*
 * Program: BF1942_r.exe
 * Function: FUN_008ab830
 * Entry: 008ab830
 * Naming: address-based
 */


void FUN_008ab830(void)

{
  undefined4 *in_ECX;
  undefined4 *puVar1;
  int iVar2;
  
  in_ECX[0xd] = 0;
  *in_ECX = 0x3f800000;
  puVar1 = in_ECX + 7;
  iVar2 = 6;
  do {
    puVar1[-6] = 0;
    *puVar1 = 0;
    puVar1 = puVar1 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}


