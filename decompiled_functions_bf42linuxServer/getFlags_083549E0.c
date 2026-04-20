// Original: getFlags
// Cleaned: getFlags
// Address: 0x083549E0


/* dice::ref2::console::ObjectWrapper::getFlags() const */

uint __thiscall dice::ref2::console::ObjectWrapper::getFlags(ObjectWrapper *this)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = 0x40;
  cVar1 = (**(code **)(**(int **)(this + 0x10) + 0x3c))(*(int **)(this + 0x10));
  if (cVar1 == '\0') {
    uVar3 = 0x60;
  }
  iVar2 = (**(code **)(**(int **)(this + 0x10) + 0x14))(*(int **)(this + 0x10));
  if (iVar2 == 1) {
    uVar3 = uVar3 | 0x1a;
  }
  else if (1 < iVar2) {
    if (iVar2 == 2) {
      uVar3 = uVar3 | 10;
    }
    else if (iVar2 == 3) {
      uVar3 = uVar3 | 0x12;
    }
  }
  return uVar3;
}

