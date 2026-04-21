// Original: getType
// Cleaned: getType
// Address: 0x0835DBF0


/* dice::ref2::console::Wrapper::getType() const */

char __thiscall dice::ref2::console::Wrapper::getType(Wrapper *this)

{
  uint uVar1;
  char cVar2;
  
  uVar1 = (**(code **)(**(int **)(this + 4) + 0x1c))(*(int **)(this + 4));
  cVar2 = '\x01';
  if (((uVar1 & 0x18) != 0x18) && (cVar2 = '\x02', (uVar1 & 8) == 0)) {
    cVar2 = ((uVar1 & 0x10) != 0) * '\x03';
  }
  return cVar2;
}

