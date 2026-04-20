/*
 * Program: BF1942_r.exe
 * Function: FUN_008012ec
 * Entry: 008012ec
 * Naming: address-based
 */


undefined4 * FUN_008012ec(void)

{
  undefined4 *puVar1;
  int in_ECX;
  undefined4 *unaff_retaddr;
  
  puVar1 = (undefined4 *)(**(code **)(**(int **)(*(int *)(in_ECX + 0x40) + 0x28) + 8))(1);
  *unaff_retaddr = *puVar1;
  unaff_retaddr[1] = puVar1[1];
  return unaff_retaddr;
}


