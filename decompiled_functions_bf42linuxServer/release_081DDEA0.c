// Original: release
// Cleaned: release
// Address: 0x081DDEA0


/* dice::ref2::world::ObjectTemplateManager::release() */

int __thiscall dice::ref2::world::ObjectTemplateManager::release(ObjectTemplateManager *this)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 4) + -1;
  *(int *)(this + 4) = iVar1;
  if ((iVar1 == 0) && (this != (ObjectTemplateManager *)0x0)) {
    (**(code **)(*(int *)this + 0x6c))(this);
  }
  return iVar1;
}

