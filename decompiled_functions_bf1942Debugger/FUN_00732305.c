/*
 * Program: BF1942_r.exe
 * Function: FUN_00732305
 * Entry: 00732305
 * Naming: address-based
 */


bool FUN_00732305(undefined1 *param_1)

{
  undefined1 *puVar1;
  int in_ECX;
  bool bVar2;
  
  bVar2 = *(int *)(in_ECX + 0x104) != 0;
  if (bVar2) {
    puVar1 = (undefined1 *)FUN_00731597();
    *param_1 = *puVar1;
    FUN_007314ed();
  }
  return bVar2;
}


