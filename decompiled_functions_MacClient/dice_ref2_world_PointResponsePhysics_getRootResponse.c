/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::PointResponsePhysics::getRootResponse
 * Entry: 00039d0c
 * Naming: semantic
 */


/* dice::ref2::world::PointResponsePhysics::getRootResponse() const */

int __thiscall dice::ref2::world::PointResponsePhysics::getRootResponse(PointResponsePhysics *this)

{
  ICompositeObject *pIVar1;
  int *piVar2;
  
  piVar2 = *(int **)(this + 0x10);
  if (piVar2 == (int *)0x0) {
    pIVar1 = (ICompositeObject *)0x0;
  }
  else {
    pIVar1 = (ICompositeObject *)(**(code **)(*piVar2 + 8))(piVar2,&DAT_0000c378);
  }
  if (pIVar1 != (ICompositeObject *)0x0) {
    piVar2 = (int *)getRootParent(pIVar1);
  }
  return piVar2[0x19];
}


