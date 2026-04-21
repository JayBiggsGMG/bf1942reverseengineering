// Original: release
// Cleaned: release
// Address: 0x082349B0


/* dice::ref2::world::ObjTemplNetworkModule::release() */

int __thiscall dice::ref2::world::ObjTemplNetworkModule::release(ObjTemplNetworkModule *this)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 4) + -1;
  *(int *)(this + 4) = iVar1;
  if (iVar1 == 0) {
    operator_delete(this);
  }
  return iVar1;
}

