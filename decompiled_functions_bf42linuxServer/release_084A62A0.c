// Original: release
// Cleaned: release
// Address: 0x084A62A0


/* dice::bf::ai::DummyObject::release() */

int __thiscall dice::bf::ai::DummyObject::release(DummyObject *this)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 0x104) + -1;
  *(int *)(this + 0x104) = iVar1;
  if ((iVar1 == 0) && (this != (DummyObject *)0x0)) {
    (**(code **)(*(int *)this + 0x10))(this);
  }
  return iVar1;
}

