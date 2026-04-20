/*
 * Program: BF1942_r.exe
 * Function: FUN_0052592f
 * Entry: 0052592f
 * Naming: address-based
 */


void FUN_0052592f(void)

{
  undefined4 *in_ECX;
  int iVar1;
  undefined4 *puVar2;
  
  *in_ECX = &PTR_LAB_00b3b728;
  FUN_00524ca1();
  puVar2 = in_ECX + 0x27;
  for (iVar1 = 0x20; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  FUN_00524ddd();
  FUN_00524a22();
  FUN_00524a22();
  FUN_00524685();
  FUN_00524988();
  return;
}


