/*
 * Program: Battlefield 1942
 * Function: dice::ref2::SmartItf<dice::ref2::geom::ICollisionMesh,dice::ref2::geom::IID_ICollisionMesh>::~SmartItf
 * Entry: 00861308
 * Naming: semantic
 */


/* dice::ref2::SmartItf<dice::ref2::geom::ICollisionMesh,
   dice::ref2::geom::IID_ICollisionMesh>::~SmartItf() */

void __thiscall
dice::ref2::SmartItf<dice::ref2::geom::ICollisionMesh,dice::ref2::geom::IID_ICollisionMesh>::
~SmartItf(SmartItf<dice::ref2::geom::ICollisionMesh,dice::ref2::geom::IID_ICollisionMesh> *this)

{
  if (*(int **)this != (int *)0x0) {
    (**(code **)(**(int **)this + 4))();
  }
  return;
}


