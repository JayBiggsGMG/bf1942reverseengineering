/*
 * Program: BF1942_r.exe
 * Function: FUN_008e0e88
 * Entry: 008e0e88
 * Naming: address-based
 */


/* WARNING: Removing unreachable block (ram,0x008e0ec6) */
/* WARNING: Removing unreachable block (ram,0x008e0eca) */
/* WARNING: Removing unreachable block (ram,0x008e0f09) */
/* WARNING: Removing unreachable block (ram,0x008e0f0e) */
/* WARNING: Removing unreachable block (ram,0x008e0f12) */

int FUN_008e0e88(void)

{
  int in_ECX;
  int iVar1;
  int local_8;
  
  for (iVar1 = *(int *)(in_ECX + 0x60); iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x2c)) {
    local_8 = iVar1;
    FUN_008e0370(&local_8);
  }
  local_8 = 0;
  FUN_008e054a();
  FUN_008df6e2();
  return local_8;
}


