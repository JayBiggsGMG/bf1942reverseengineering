// Original: ~SmartItf
// Cleaned: SmartItf
// Address: 0x083885E0


/* dice::ref2::SmartItf<dice::ref2::geom::ICollisionMesh,
   &dice::ref2::geom::IID_ICollisionMesh>::~SmartItf() */

void __thiscall
dice::ref2::SmartItf<dice::ref2::geom::ICollisionMesh,&dice::ref2::geom::IID_ICollisionMesh>::
~SmartItf(SmartItf<dice::ref2::geom::ICollisionMesh,&dice::ref2::geom::IID_ICollisionMesh> *this)

{
  int *piVar1;
  
  piVar1 = *(int **)this;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(piVar1);
  }
  return;
}

