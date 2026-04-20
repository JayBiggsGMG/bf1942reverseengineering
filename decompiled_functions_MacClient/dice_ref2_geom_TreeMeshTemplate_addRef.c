/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::TreeMeshTemplate::addRef
 * Entry: 00874090
 * Naming: semantic
 */


/* dice::ref2::geom::TreeMeshTemplate::addRef() */

longlong __thiscall dice::ref2::geom::TreeMeshTemplate::addRef(TreeMeshTemplate *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 0x10);
  *(int *)(this + 0x10) = (int)((ulonglong)uVar1 + 1);
  return (ulonglong)uVar1 + 1;
}


