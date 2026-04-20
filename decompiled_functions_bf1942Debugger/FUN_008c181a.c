/*
 * Program: BF1942_r.exe
 * Function: FUN_008c181a
 * Entry: 008c181a
 * Naming: address-based
 */


void FUN_008c181a(undefined4 param_1,int param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(param_2 + -8);
  FUN_008c177e(param_1,puVar1,puVar1,*puVar1,*(undefined4 *)(param_2 + -4),param_3);
  return;
}


