// Original: getArgType
// Cleaned: getArgType
// Address: 0x0835DC90


/* dice::ref2::console::Wrapper::getArgType(int) const */

void __thiscall dice::ref2::console::Wrapper::getArgType(Wrapper *this,int param_1)

{
  char *pcVar1;
  int iVar2;
  
  pcVar1 = (char *)(**(code **)(**(int **)(this + 4) + 0x20))(*(undefined4 *)(this + 4),param_1 + 1)
  ;
  iVar2 = Manager::getNameForType(manager,pcVar1);
  if (iVar2 == 0) {
    (**(code **)(**(int **)(this + 4) + 0x20))(*(undefined4 *)(this + 4),param_1 + 1,0,0);
  }
  return;
}

