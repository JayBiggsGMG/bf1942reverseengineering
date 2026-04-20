// Original: getTemplate
// Cleaned: getTemplate
// Address: 0x081DD020


/* dice::ref2::world::ObjectTemplateManager::getTemplate(std::string const&, unsigned int) const */

int * __thiscall
dice::ref2::world::ObjectTemplateManager::getTemplate
          (ObjectTemplateManager *this,string *param_1,uint param_2)

{
  int *piVar1;
  uint uVar2;
  
  piVar1 = (int *)(**(code **)(*(int *)this + 0x1c))(this,param_1);
  if ((piVar1 != (int *)0x0) && (uVar2 = (**(code **)(*piVar1 + 0xc))(piVar1), uVar2 == param_2)) {
    return piVar1;
  }
  return (int *)0x0;
}

