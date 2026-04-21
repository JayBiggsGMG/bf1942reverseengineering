// Original: release
// Cleaned: release
// Address: 0x0807C1E0


/* dice::bf::Module::release() */

int __thiscall dice::bf::Module::release(Module *this)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 4) + -1;
  *(int *)(this + 4) = iVar1;
  if (iVar1 == 0) {
    operator_delete(this);
  }
  return iVar1;
}

