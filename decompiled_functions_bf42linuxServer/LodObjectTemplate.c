// Original: ~LodObjectTemplate
// Cleaned: LodObjectTemplate
// Address: 0x0821F4A0


/* dice::ref2::world::LodObjectTemplate::~LodObjectTemplate() */

void __thiscall dice::ref2::world::LodObjectTemplate::~LodObjectTemplate(LodObjectTemplate *this)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(this + 0x158);
  *(undefined ***)this = &PTR_addRef_086d7668;
  *(undefined ***)(this + 4) = &PTR_addRef_086d771c;
  *(undefined ***)(this + 0x138) = &PTR_addRef_086d7734;
  *(undefined ***)(this + 0x150) = &PTR_addRef_086d7760;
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

