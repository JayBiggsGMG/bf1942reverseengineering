// Original: release
// Cleaned: release
// Address: 0x0844AF80


/* dice::ref2::rend::MiscModule::release() */

int __thiscall dice::ref2::rend::MiscModule::release(MiscModule *this)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 4) + -1;
  *(int *)(this + 4) = iVar1;
  if (iVar1 == 0) {
    operator_delete(this);
  }
  return iVar1;
}

