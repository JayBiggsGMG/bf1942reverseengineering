// Original: create
// Cleaned: create
// Address: 0x084C1D30


/* dice::bf::ai::ClassFactory<dice::bf::ai::DummyObjectTemplate>::create(unsigned int,
   dice::ref2::IBase*) */

int dice::bf::ai::ClassFactory<dice::bf::ai::DummyObjectTemplate>::create
              (uint param_1,IBase *param_2)

{
  int iVar1;
  DummyObjectTemplate *this;
  
  if (param_2 == (IBase *)0x0) {
    this = operator_new(0x13c);
    DummyObjectTemplate::DummyObjectTemplate(this);
    iVar1 = (**(code **)(*(int *)this + 8))(this,param_1);
    if (iVar1 == 0) {
      (**(code **)(*(int *)this + 4))(this);
    }
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}

