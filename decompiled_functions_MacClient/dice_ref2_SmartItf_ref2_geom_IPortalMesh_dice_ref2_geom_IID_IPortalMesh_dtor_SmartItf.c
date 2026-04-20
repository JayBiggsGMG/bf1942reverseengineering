/*
 * Program: Battlefield 1942
 * Function: dice::ref2::SmartItf<dice::ref2::geom::IPortalMesh,dice::ref2::geom::IID_IPortalMesh>::~SmartItf
 * Entry: 00861c24
 * Naming: semantic
 */


/* dice::ref2::SmartItf<dice::ref2::geom::IPortalMesh,
   dice::ref2::geom::IID_IPortalMesh>::~SmartItf() */

void __thiscall
dice::ref2::SmartItf<dice::ref2::geom::IPortalMesh,dice::ref2::geom::IID_IPortalMesh>::~SmartItf
          (SmartItf<dice::ref2::geom::IPortalMesh,dice::ref2::geom::IID_IPortalMesh> *this)

{
  if (*(int **)this != (int *)0x0) {
    (**(code **)(**(int **)this + 4))();
  }
  return;
}


