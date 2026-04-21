// Original: ~ProjectileTemplate
// Cleaned: ProjectileTemplate
// Address: 0x083276C0


/* dice::ref2::world::ProjectileTemplate::~ProjectileTemplate() */

void __thiscall dice::ref2::world::ProjectileTemplate::~ProjectileTemplate(ProjectileTemplate *this)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(this + 0x174);
  *(undefined ***)this = &PTR_addRef_086eccc8;
  *(undefined ***)(this + 4) = &PTR_addRef_086ecd6c;
  *(undefined ***)(this + 0x138) = &PTR_addRef_086ecd84;
  LOCK();
  piVar1 = (int *)(iVar3 + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(iVar3 + -0xc));
  }
  iVar3 = *(int *)(this + 0x16c);
  LOCK();
  piVar1 = (int *)(iVar3 + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(iVar3 + -0xc));
  }
  BundleTemplate::~BundleTemplate((BundleTemplate *)this);
  operator_delete(this);
  return;
}

