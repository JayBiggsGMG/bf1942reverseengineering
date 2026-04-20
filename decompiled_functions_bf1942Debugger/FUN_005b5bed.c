/*
 * Program: BF1942_r.exe
 * Function: FUN_005b5bed
 * Entry: 005b5bed
 * Naming: address-based
 */


int * FUN_005b5bed(void)

{
  int *piVar1;
  int *piVar2;
  int *in_ECX;
  int *piVar3;
  
  piVar1 = (int *)(**(code **)(*in_ECX + 0x18))();
  piVar3 = in_ECX;
  while ((piVar2 = piVar1, piVar2 != (int *)0x0 && (*(char *)((int)in_ECX + 0x91) != '\0'))) {
    piVar1 = (int *)(**(code **)(*piVar2 + 0x18))();
    piVar3 = piVar2;
  }
  return piVar3;
}


