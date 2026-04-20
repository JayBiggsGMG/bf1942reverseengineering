// Original: release
// Cleaned: release
// Address: 0x08393630


/* dice::ref2::geom::GeometryTemplateManager::release() */

int __thiscall dice::ref2::geom::GeometryTemplateManager::release(GeometryTemplateManager *this)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 8) + -1;
  *(int *)(this + 8) = iVar1;
  if ((iVar1 == 0) && (this != (GeometryTemplateManager *)0x0)) {
    (**(code **)(*(int *)this + 0x38))(this);
  }
  return iVar1;
}

