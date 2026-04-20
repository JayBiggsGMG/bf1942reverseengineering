// Original: release
// Cleaned: release
// Address: 0x08173FB0


/* dice::bf::BFSpawnSystemModule::release() */

int __thiscall dice::bf::BFSpawnSystemModule::release(BFSpawnSystemModule *this)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 4) + -1;
  *(int *)(this + 4) = iVar1;
  if (iVar1 == 0) {
    operator_delete(this);
  }
  return iVar1;
}

