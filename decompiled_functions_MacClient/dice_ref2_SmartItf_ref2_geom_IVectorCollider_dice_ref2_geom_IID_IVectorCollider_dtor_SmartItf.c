/*
 * Program: Battlefield 1942
 * Function: dice::ref2::SmartItf<dice::ref2::geom::IVectorCollider,dice::ref2::geom::IID_IVectorCollider>::~SmartItf
 * Entry: 00861340
 * Naming: semantic
 */


/* dice::ref2::SmartItf<dice::ref2::geom::IVectorCollider,
   dice::ref2::geom::IID_IVectorCollider>::~SmartItf() */

void __thiscall
dice::ref2::SmartItf<dice::ref2::geom::IVectorCollider,dice::ref2::geom::IID_IVectorCollider>::
~SmartItf(SmartItf<dice::ref2::geom::IVectorCollider,dice::ref2::geom::IID_IVectorCollider> *this)

{
  if (*(int **)this != (int *)0x0) {
    (**(code **)(**(int **)this + 4))();
  }
  return;
}


