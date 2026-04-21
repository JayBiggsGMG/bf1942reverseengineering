/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::DX8BlockCluster::addRef
 * Entry: 00842a7c
 * Naming: semantic
 */


/* dice::ref2::rend::DX8BlockCluster::addRef() */

longlong __thiscall dice::ref2::rend::DX8BlockCluster::addRef(DX8BlockCluster *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 4);
  *(int *)(this + 4) = (int)((ulonglong)uVar1 + 1);
  return (ulonglong)uVar1 + 1;
}


