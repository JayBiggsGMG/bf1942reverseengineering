// Original: ~TimerObjectiveTemplate
// Cleaned: TimerObjectiveTemplate
// Address: 0x0832DCC0


/* dice::ref2::world::TimerObjectiveTemplate::~TimerObjectiveTemplate() */

void __thiscall
dice::ref2::world::TimerObjectiveTemplate::~TimerObjectiveTemplate(TimerObjectiveTemplate *this)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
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

