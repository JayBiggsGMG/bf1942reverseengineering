// Original: isActive
// Cleaned: isActive
// Address: 0x0835DB50


/* dice::ref2::console::Wrapper::isActive() const */

bool __thiscall dice::ref2::console::Wrapper::isActive(Wrapper *this)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  
  bVar1 = (**(code **)(**(int **)(this + 4) + 0x1c))(*(int **)(this + 4));
  bVar4 = true;
  if (((bVar1 ^ 1) & 1) == 0) {
    iVar2 = getActiveObject(this);
    iVar3 = (**(code **)(**(int **)(this + 4) + 0x24))(*(undefined4 *)(this + 4),iVar2);
    bVar4 = true;
    if (iVar3 == 0) {
      bVar4 = iVar2 != 0;
    }
  }
  return bVar4;
}

