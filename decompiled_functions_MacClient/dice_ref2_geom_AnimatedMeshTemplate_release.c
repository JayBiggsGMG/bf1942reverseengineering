/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::AnimatedMeshTemplate::release
 * Entry: 0085d4b4
 * Naming: semantic
 */


/* dice::ref2::geom::AnimatedMeshTemplate::release() */

longlong __thiscall dice::ref2::geom::AnimatedMeshTemplate::release(AnimatedMeshTemplate *this)

{
  longlong lVar1;
  
  lVar1 = (ulonglong)*(uint *)(this + 0x14c) - 1;
  *(int *)(this + 0x14c) = (int)lVar1;
  if ((lVar1 == 0) && (this != (AnimatedMeshTemplate *)0x0)) {
    (**(code **)(*(int *)this + 0x78))();
  }
  return lVar1;
}


