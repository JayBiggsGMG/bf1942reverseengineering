// Original: getTemplate
// Cleaned: getTemplate
// Address: 0x0821FC50


/* dice::ref2::world::LodSelectorTemplateManager::getTemplate(std::string const&) */

uint __thiscall
dice::ref2::world::LodSelectorTemplateManager::getTemplate
          (LodSelectorTemplateManager *this,string *param_1)

{
  uint uVar1;
  int local_1c [4];
  
  std::
  _Rb_tree<std::string,std::pair<std::string_const,dice::ref2::SmartItf<dice::ref2::world::ILodSelectorTemplate,&dice::ref2::world::IID_ILodSelectorTemplate>>,std::_Select1st<std::pair<std::string_const,dice::ref2::SmartItf<dice::ref2::world::ILodSelectorTemplate,&dice::ref2::world::IID_ILodSelectorTemplate>>>,dice::ref2::NoCaseStringCompare,std::allocator<std::pair<std::string_const,dice::ref2::SmartItf<dice::ref2::world::ILodSelectorTemplate,&dice::ref2::world::IID_ILodSelectorTemplate>>>>
  ::find((string *)local_1c);
  if (local_1c[0] == *(int *)(this + 0xc)) {
    uVar1 = createTemplate(this,param_1);
    uVar1 = (uVar1 == 0) - 1 & uVar1;
  }
  else {
    uVar1 = *(uint *)(local_1c[0] + 0x14);
  }
  return uVar1;
}

