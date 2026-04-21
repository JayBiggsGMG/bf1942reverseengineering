// Original: release
// Cleaned: release
// Address: 0x0839BF50


/* dice::ref2::geom::BaseModule::release() */

int __thiscall dice::ref2::geom::BaseModule::release(BaseModule *this)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 4) + -1;
  *(int *)(this + 4) = iVar1;
  if (iVar1 == 0) {
    operator_delete(this);
  }
  return iVar1;
}

