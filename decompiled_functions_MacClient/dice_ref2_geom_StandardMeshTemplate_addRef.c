/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::StandardMeshTemplate::addRef
 * Entry: 0086fbc0
 * Naming: semantic
 */


/* dice::ref2::geom::StandardMeshTemplate::addRef() */

longlong __thiscall dice::ref2::geom::StandardMeshTemplate::addRef(StandardMeshTemplate *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 0x148);
  *(int *)(this + 0x148) = (int)((ulonglong)uVar1 + 1);
  return (ulonglong)uVar1 + 1;
}


