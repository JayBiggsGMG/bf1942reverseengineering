// Original: getRootResponse
// Cleaned: getRootResponse
// Address: 0x0825EE50


/* dice::ref2::world::PointResponsePhysics::getRootResponse() const */

int __thiscall dice::ref2::world::PointResponsePhysics::getRootResponse(PointResponsePhysics *this)

{
  int *piVar1;
  ICompositeObject *pIVar2;
  
  pIVar2 = (ICompositeObject *)0x0;
  piVar1 = *(int **)(this + 0x10);
  if (piVar1 != (int *)0x0) {
    pIVar2 = (ICompositeObject *)(**(code **)(*piVar1 + 8))(piVar1,IID_ICompositeObject);
  }
  if (pIVar2 != (ICompositeObject *)0x0) {
    piVar1 = (int *)getRootParent(pIVar2);
  }
  return piVar1[0x19];
}

