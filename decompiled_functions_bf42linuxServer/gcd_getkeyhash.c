// Original: gcd_getkeyhash
// Cleaned: gcd::getkeyhash
// Address: 0x081146B0


int * gcd_getkeyhash(undefined4 param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = find_product(param_1);
  if (iVar2 != 0) {
    for (piVar1 = *(int **)(iVar2 + 8); piVar1 != (int *)0x0; piVar1 = (int *)piVar1[1]) {
      if (*(int *)*piVar1 == param_2) {
        return (int *)*piVar1 + 1;
      }
    }
  }
  return (int *)&DAT_08663f96;
}

