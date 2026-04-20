// Original: getLodSelector
// Cleaned: getLodSelector
// Address: 0x082209C0


/* dice::ref2::world::getLodSelector() */

undefined4 dice::ref2::world::getLodSelector(void)

{
  undefined4 uVar1;
  int *piVar2;
  
  uVar1 = 0;
  if (objectManager != (int *)0x0) {
    piVar2 = (int *)(**(code **)(*objectManager + 0x58))(objectManager);
    uVar1 = 0;
    if (piVar2 != (int *)0x0) {
      piVar2 = (int *)(**(code **)(*piVar2 + 8))(piVar2,IID_ILodObject,0,0);
      uVar1 = 0;
      if (piVar2 != (int *)0x0) {
        uVar1 = (**(code **)(*piVar2 + 0xc))(piVar2);
      }
    }
  }
  return uVar1;
}

