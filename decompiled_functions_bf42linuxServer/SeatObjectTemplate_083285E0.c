// Original: ~SeatObjectTemplate
// Cleaned: SeatObjectTemplate
// Address: 0x083285E0


/* dice::ref2::world::SeatObjectTemplate::~SeatObjectTemplate() */

void __thiscall dice::ref2::world::SeatObjectTemplate::~SeatObjectTemplate(SeatObjectTemplate *this)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(this + 0x160);
  *(undefined ***)this = &PTR_addRef_086ecee8;
  *(undefined ***)(this + 4) = &PTR_addRef_086ecfa0;
  *(undefined ***)(this + 0x138) = &PTR_addRef_086ecfb8;
  *(undefined ***)(this + 0x150) = &PTR_addRef_086ecfe4;
  LOCK();
  piVar1 = (int *)(iVar3 + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(iVar3 + -0xc));
  }
  iVar3 = *(int *)(this + 0x15c);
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

