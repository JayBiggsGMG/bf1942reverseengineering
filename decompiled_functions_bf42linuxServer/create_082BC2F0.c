// Original: create
// Cleaned: create
// Address: 0x082BC2F0


/* dice::ref2::world::ClassFactory<dice::ref2::world::SupplyDepotTemplate>::create(unsigned int,
   dice::ref2::IBase*) */

int dice::ref2::world::ClassFactory<dice::ref2::world::SupplyDepotTemplate>::create
              (uint param_1,IBase *param_2)

{
  int iVar1;
  SupplyDepotTemplate *this;
  
  if (param_2 == (IBase *)0x0) {
    this = operator_new(0x1ec);
    SupplyDepotTemplate::SupplyDepotTemplate(this);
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

