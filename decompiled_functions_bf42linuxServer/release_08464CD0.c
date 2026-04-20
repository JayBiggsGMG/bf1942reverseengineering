// Original: release
// Cleaned: release
// Address: 0x08464CD0


/* dice::bf::menu::MenuModule::release() */

int __thiscall dice::bf::menu::MenuModule::release(MenuModule *this)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 4) + -1;
  *(int *)(this + 4) = iVar1;
  if (iVar1 == 0) {
    operator_delete(this);
  }
  return iVar1;
}

