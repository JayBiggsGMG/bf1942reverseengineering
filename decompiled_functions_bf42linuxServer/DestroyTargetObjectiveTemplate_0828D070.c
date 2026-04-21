// Original: ~DestroyTargetObjectiveTemplate
// Cleaned: DestroyTargetObjectiveTemplate
// Address: 0x0828D070


/* dice::ref2::world::DestroyTargetObjectiveTemplate::~DestroyTargetObjectiveTemplate() */

void __thiscall
dice::ref2::world::DestroyTargetObjectiveTemplate::~DestroyTargetObjectiveTemplate
          (DestroyTargetObjectiveTemplate *this)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(this + 0x144);
  *(undefined ***)this = &PTR_addRef_086dd5a8;
  *(undefined ***)(this + 4) = &PTR_addRef_086dd630;
  LOCK();
  piVar1 = (int *)(iVar3 + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(iVar3 + -0xc));
  }
  iVar3 = *(int *)(this + 0x140);
  *(undefined ***)this = &PTR_addRef_086dd288;
  *(undefined ***)(this + 4) = &PTR_addRef_086dd310;
  LOCK();
  piVar1 = (int *)(iVar3 + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(iVar3 + -0xc));
  }
  SimpleObjectTemplate::~SimpleObjectTemplate((SimpleObjectTemplate *)this);
  operator_delete(this);
  return;
}

