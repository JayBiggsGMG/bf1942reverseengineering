// Original: addRef
// Cleaned: addRef
// Address: 0x08464CC0


/* dice::bf::menu::MenuModule::addRef() */

void __thiscall dice::bf::menu::MenuModule::addRef(MenuModule *this)

{
  *(int *)(this + 4) = *(int *)(this + 4) + 1;
  return;
}

