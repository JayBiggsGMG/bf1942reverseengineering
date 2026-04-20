/*
 * Program: BF1942_r.exe
 * Function: FUN_00824c34
 * Entry: 00824c34
 * Naming: address-based
 */


void FUN_00824c34(void)

{
  uint *puVar1;
  uint uVar2;
  int in_ECX;
  
  if (*(char *)(in_ECX + 0xb0) != '\0') {
    puVar1 = (uint *)(in_ECX + 0xac);
    *puVar1 = *puVar1 + 1;
    uVar2 = (**(code **)(*DAT_00d34a3c + 4))();
    if (uVar2 <= *puVar1) {
      *puVar1 = 0;
    }
  }
  return;
}


