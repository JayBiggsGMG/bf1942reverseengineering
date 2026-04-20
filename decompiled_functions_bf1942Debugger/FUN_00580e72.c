/*
 * Program: BF1942_r.exe
 * Function: FUN_00580e72
 * Entry: 00580e72
 * Naming: address-based
 */


int * FUN_00580e72(undefined *param_1,undefined *param_2)

{
  int *piVar1;
  int in_ECX;
  undefined *puVar2;
  bool bVar3;
  int local_8;
  
  if ((param_1 == (undefined *)0xc42c) && (piVar1 = *(int **)(in_ECX + 100), piVar1 != (int *)0x0))
  {
    bVar3 = param_2 == (undefined *)0xc42c;
  }
  else {
    puVar2 = (undefined *)0x492fe0fe;
    if ((((param_1 != (undefined *)0x492fe0fe) ||
         (piVar1 = *(int **)(in_ECX + 0x5c), piVar1 == (int *)0x0)) &&
        ((puVar2 = (undefined *)0x58165ffe, param_1 != (undefined *)0x58165ffe ||
         (piVar1 = *(int **)(in_ECX + 0x68), piVar1 == (int *)0x0)))) &&
       ((puVar2 = &DAT_00986f71, param_1 != &DAT_00986f71 ||
        (piVar1 = *(int **)(in_ECX + 0x58), piVar1 == (int *)0x0)))) {
      local_8 = in_ECX;
      FUN_0050189c(&local_8,&param_1);
      if (local_8 != *(int *)(in_ECX + 0xbc)) {
        piVar1 = (int *)(**(code **)(**(int **)(local_8 + 0x10) + 8))(param_2);
        return piVar1;
      }
      return (int *)0x0;
    }
    bVar3 = param_2 == puVar2;
  }
  if (!bVar3) {
    piVar1 = (int *)(**(code **)(*piVar1 + 8))(param_2);
  }
  return piVar1;
}


