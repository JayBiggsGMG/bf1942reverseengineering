// Original: ~DestroyTargetObjective
// Cleaned: DestroyTargetObjective
// Address: 0x0828CE70


/* dice::ref2::world::DestroyTargetObjective::~DestroyTargetObjective() */

void __thiscall
dice::ref2::world::DestroyTargetObjective::~DestroyTargetObjective(DestroyTargetObjective *this)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(this + 0x120);
  *(undefined ***)this = &PTR_addRef_086dd648;
  *(undefined ***)(this + 0x6c) = &PTR_addRef_086dd750;
  LOCK();
  piVar1 = (int *)(iVar3 + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(iVar3 + -0xc));
  }
  Objective::~Objective((Objective *)this);
  return;
}

