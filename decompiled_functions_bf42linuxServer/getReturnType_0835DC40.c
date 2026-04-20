// Original: getReturnType
// Cleaned: getReturnType
// Address: 0x0835DC40


/* dice::ref2::console::Wrapper::getReturnType() const */

void __thiscall dice::ref2::console::Wrapper::getReturnType(Wrapper *this)

{
  char *pcVar1;
  int iVar2;
  
  pcVar1 = (char *)(**(code **)(**(int **)(this + 4) + 0x20))(*(undefined4 *)(this + 4),0);
  iVar2 = Manager::getNameForType(manager,pcVar1);
  if (iVar2 == 0) {
    (**(code **)(**(int **)(this + 4) + 0x20))(*(undefined4 *)(this + 4),0,0,0);
  }
  return;
}

