/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::SkeletonCollisionMeshTemplate::release
 * Entry: 00868da0
 * Naming: semantic
 */


/* dice::ref2::geom::SkeletonCollisionMeshTemplate::release() */

longlong __thiscall
dice::ref2::geom::SkeletonCollisionMeshTemplate::release(SkeletonCollisionMeshTemplate *this)

{
  longlong lVar1;
  
  lVar1 = (ulonglong)*(uint *)(this + 8) - 1;
  *(int *)(this + 8) = (int)lVar1;
  if ((lVar1 == 0) && (this != (SkeletonCollisionMeshTemplate *)0x0)) {
    (**(code **)(*(int *)this + 0x20))();
  }
  return lVar1;
}


