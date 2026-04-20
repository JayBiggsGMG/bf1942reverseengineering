// Original: create
// Cleaned: create
// Address: 0x082BBFF0


/* dice::ref2::world::ClassFactory<dice::ref2::world::FireArmsBundleTemplate>::create(unsigned int,
   dice::ref2::IBase*) */

int dice::ref2::world::ClassFactory<dice::ref2::world::FireArmsBundleTemplate>::create
              (uint param_1,IBase *param_2)

{
  int iVar1;
  FireArmsBundleTemplate *this;
  
  if (param_2 == (IBase *)0x0) {
    this = operator_new(0x168);
    FireArmsBundleTemplate::FireArmsBundleTemplate(this);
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

