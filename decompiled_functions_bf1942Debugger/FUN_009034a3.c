/*
 * Program: BF1942_r.exe
 * Function: FUN_009034a3
 * Entry: 009034a3
 * Naming: address-based
 */


int * FUN_009034a3(void)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *in_ECX;
  
  if (in_ECX != (int *)0x0) {
    piVar1 = (int *)FUN_008fed24();
    for (piVar2 = (int *)(**(code **)(*in_ECX + 4))();
        (piVar3 = (int *)0x0, piVar2 != (int *)0x0 && (piVar3 = in_ECX, piVar1 != piVar2));
        piVar2 = (int *)(**(code **)(*piVar2 + 4))()) {
    }
    return piVar3;
  }
  return (int *)0x0;
}


