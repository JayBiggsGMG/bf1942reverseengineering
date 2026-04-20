// Original: create
// Cleaned: create
// Address: 0x081C08B0


/* dice::ref2::world::ClassFactory<dice::ref2::world::FreeCameraTemplate>::create(unsigned int,
   dice::ref2::IBase*) */

int dice::ref2::world::ClassFactory<dice::ref2::world::FreeCameraTemplate>::create
              (uint param_1,IBase *param_2)

{
  int iVar1;
  BundleTemplate *this;
  
  if (param_2 == (IBase *)0x0) {
    this = operator_new(0x154);
    BundleTemplate::BundleTemplate(this);
    *(undefined ***)this = &PTR_addRef_086cec68;
    *(undefined ***)(this + 4) = &PTR_addRef_086ced0c;
    *(undefined ***)(this + 0x138) = &PTR_addRef_086ced24;
    *(undefined4 *)(this + 0x150) = 1;
    iVar1 = (*(code *)PTR_queryInterface_086cec70)(this,param_1);
    if (iVar1 == 0) {
      (**(code **)(*(int *)this + 4))(this);
    }
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}

