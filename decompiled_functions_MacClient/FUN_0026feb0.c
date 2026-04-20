/*
 * Program: Battlefield 1942
 * Function: FUN_0026feb0
 * Entry: 0026feb0
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_0026feb0(char *param_1)

{
  int iVar1;
  uint uVar2;
  undefined8 *puVar3;
  undefined8 local_20 [4];
  
  puVar3 = local_20;
  uVar2 = 0;
  local_20[0] = _PTR_s_queryid_00919eb0;
  do {
    iVar1 = _strcmp(param_1,*(char **)puVar3);
    if (iVar1 == 0) {
      return 0;
    }
    uVar2 = uVar2 + 1;
    puVar3 = (undefined8 *)((int)puVar3 + 4);
  } while (uVar2 < 2);
  return 1;
}


