// Original: release
// Cleaned: release
// Address: 0x083CA4B0


/* dice::ref2::geom::CollisionModule::release() */

int __thiscall dice::ref2::geom::CollisionModule::release(CollisionModule *this)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 4) + -1;
  *(int *)(this + 4) = iVar1;
  if (iVar1 == 0) {
    operator_delete(this);
  }
  return iVar1;
}

