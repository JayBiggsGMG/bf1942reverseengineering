// Original: create
// Cleaned: create
// Address: 0x08223040


/* dice::ref2::world::ClassFactory<dice::ref2::world::LodObjectTemplate>::create(unsigned int,
   dice::ref2::IBase*) */

int dice::ref2::world::ClassFactory<dice::ref2::world::LodObjectTemplate>::create
              (uint param_1,IBase *param_2)

{
  int iVar1;
  BundleTemplate *this;
  
  if (param_2 == (IBase *)0x0) {
    this = operator_new(0x15c);
    BundleTemplate::BundleTemplate(this);
    *(undefined ***)this = &PTR_addRef_086d7668;
    *(undefined ***)(this + 4) = &PTR_addRef_086d771c;
    *(undefined ***)(this + 0x138) = &PTR_addRef_086d7734;
    *(undefined ***)(this + 0x150) = &PTR_addRef_086d7760;
    *(undefined4 *)(this + 0x154) = 1;
    LOCK();
    DAT_08712738 = DAT_08712738 + 1;
    UNLOCK();
    *(undefined1 **)(this + 0x158) = &DAT_0871273c;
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

