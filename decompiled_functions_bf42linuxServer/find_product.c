// Original: find_product
// Cleaned: find::product
// Address: 0x08115430


int * find_product(int param_1)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = 0;
  if (0 < numproducts) {
    piVar1 = &products;
    do {
      if (*piVar1 == param_1) {
        return piVar1;
      }
      iVar2 = iVar2 + 1;
      piVar1 = piVar1 + 4;
    } while (iVar2 < numproducts);
  }
  return (int *)0x0;
}

