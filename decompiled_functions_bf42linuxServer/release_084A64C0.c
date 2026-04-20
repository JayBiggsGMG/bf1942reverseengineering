// Original: release
// Cleaned: release
// Address: 0x084A64C0


/* dice::bf::ai::DummyObjectTemplate::release() */

int __thiscall dice::bf::ai::DummyObjectTemplate::release(DummyObjectTemplate *this)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 0x138) + -1;
  *(int *)(this + 0x138) = iVar1;
  if ((iVar1 == 0) && (this != (DummyObjectTemplate *)0x0)) {
    (**(code **)(*(int *)this + 0x48))(this);
  }
  return iVar1;
}

