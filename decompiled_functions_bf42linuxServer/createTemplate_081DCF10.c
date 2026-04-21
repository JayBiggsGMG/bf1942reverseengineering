// Original: createTemplate
// Cleaned: createTemplate
// Address: 0x081DCF10


/* dice::ref2::world::ObjectTemplateManager::createTemplate(std::string const&, std::string const&)
    */

void __thiscall
dice::ref2::world::ObjectTemplateManager::createTemplate
          (ObjectTemplateManager *this,string *param_1,string *param_2)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*(int *)this + 0x18))(this,param_1);
  (**(code **)(*(int *)this + 0x48))(this,uVar1,param_2);
  return;
}

