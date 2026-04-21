// Original: getRootParent
// Cleaned: getRootParent
// Address: 0x08194520


/* dice::ref2::world::getRootParent(dice::ref2::world::ICompositeObject const*) */

ICompositeObject * dice::ref2::world::getRootParent(ICompositeObject *param_1)

{
  ICompositeObject *pIVar1;
  
  if (((byte)param_1[7] & 2) == 0) {
    pIVar1 = *(ICompositeObject **)(param_1 + 0xd4);
    if (pIVar1 == (ICompositeObject *)0x0) {
      pIVar1 = (ICompositeObject *)getRootParent(*(ICompositeObject **)(param_1 + 0x50));
      *(ICompositeObject **)(param_1 + 0xd4) = pIVar1;
    }
  }
  else {
    *(ICompositeObject **)(param_1 + 0xd4) = param_1;
    pIVar1 = param_1;
  }
  return pIVar1;
}

