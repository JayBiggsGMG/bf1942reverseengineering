// Original: ~FireArmsTemplate
// Cleaned: FireArmsTemplate
// Address: 0x08297210


/* dice::ref2::world::FireArmsTemplate::~FireArmsTemplate() */

void __thiscall dice::ref2::world::FireArmsTemplate::~FireArmsTemplate(FireArmsTemplate *this)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = *(int *)(this + 0x2cc);
  *(undefined ***)this = &PTR_addRef_086de7a8;
  *(undefined ***)(this + 4) = &PTR_addRef_086de84c;
  *(undefined ***)(this + 0x138) = &PTR_addRef_086de864;
  LOCK();
  piVar1 = (int *)(iVar2 + -4);
  iVar3 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar3 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(iVar2 + -0xc));
  }
  iVar2 = *(int *)(this + 0x2c8);
  LOCK();
  piVar1 = (int *)(iVar2 + -4);
  iVar3 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar3 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(iVar2 + -0xc));
  }
  iVar2 = *(int *)(this + 0x2c4);
  LOCK();
  piVar1 = (int *)(iVar2 + -4);
  iVar3 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar3 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(iVar2 + -0xc));
  }
  iVar2 = *(int *)(this + 0x2a4);
  LOCK();
  piVar1 = (int *)(iVar2 + -4);
  iVar3 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar3 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(iVar2 + -0xc));
  }
  iVar2 = *(int *)(this + 0x2a0);
  LOCK();
  piVar1 = (int *)(iVar2 + -4);
  iVar3 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar3 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(iVar2 + -0xc));
  }
  iVar2 = *(int *)(this + 0x29c);
  LOCK();
  piVar1 = (int *)(iVar2 + -4);
  iVar3 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar3 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(iVar2 + -0xc));
  }
  for (iVar3 = *(int *)(this + 0x21c); iVar3 != *(int *)(this + 0x220); iVar3 = iVar3 + 0xc) {
  }
  std::__simple_alloc<dice::ref2::Vec3,std::__default_alloc_template<true,0>>::deallocate
            (*(Vec3 **)(this + 0x21c),
             (*(int *)(this + 0x224) - (int)*(Vec3 **)(this + 0x21c) >> 2) * -0x55555555);
  for (iVar3 = *(int *)(this + 0x210); iVar3 != *(int *)(this + 0x214); iVar3 = iVar3 + 0xc) {
  }
  std::__simple_alloc<dice::ref2::Vec3,std::__default_alloc_template<true,0>>::deallocate
            (*(Vec3 **)(this + 0x210),
             (*(int *)(this + 0x218) - (int)*(Vec3 **)(this + 0x210) >> 2) * -0x55555555);
  iVar2 = *(int *)(this + 0x200);
  LOCK();
  piVar1 = (int *)(iVar2 + -4);
  iVar3 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar3 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(iVar2 + -0xc));
  }
  iVar2 = *(int *)(this + 0x1fc);
  LOCK();
  piVar1 = (int *)(iVar2 + -4);
  iVar3 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar3 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(iVar2 + -0xc));
  }
  iVar2 = *(int *)(this + 0x1f8);
  LOCK();
  piVar1 = (int *)(iVar2 + -4);
  iVar3 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar3 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(iVar2 + -0xc));
  }
  iVar2 = *(int *)(this + 500);
  LOCK();
  piVar1 = (int *)(iVar2 + -4);
  iVar3 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar3 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(iVar2 + -0xc));
  }
  iVar2 = *(int *)(this + 0x1f0);
  LOCK();
  piVar1 = (int *)(iVar2 + -4);
  iVar3 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar3 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(iVar2 + -0xc));
  }
  AnimatedBundleTemplate::~AnimatedBundleTemplate((AnimatedBundleTemplate *)this);
  operator_delete(this);
  return;
}

