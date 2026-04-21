/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::DX8BlockCluster::release
 * Entry: 00842a90
 * Naming: semantic
 */


/* dice::ref2::rend::DX8BlockCluster::release() */

longlong __thiscall dice::ref2::rend::DX8BlockCluster::release(DX8BlockCluster *this)

{
  longlong lVar1;
  
  lVar1 = (ulonglong)*(uint *)(this + 4) - 1;
  *(int *)(this + 4) = (int)lVar1;
  if ((lVar1 == 0) && (this != (DX8BlockCluster *)0x0)) {
    ~DX8BlockCluster(this);
    operator_delete(this);
  }
  return lVar1;
}


