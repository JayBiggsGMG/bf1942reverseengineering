// Original: create
// Cleaned: create
// Address: 0x0839BFB0


/* dice::ref2::geom::GeometryTemplateManager::create(unsigned int, dice::ref2::IBase*) */

int dice::ref2::geom::GeometryTemplateManager::create(uint param_1,IBase *param_2)

{
  int iVar1;
  GeometryTemplateManager *this;
  
  if (param_2 == (IBase *)0x0) {
    this = operator_new(0x38);
    GeometryTemplateManager(this);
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

