// Original: setEffectTemplate
// Cleaned: setEffectTemplate
// Address: 0x0817B6C0


/* dice::ref2::world::MMCell::setEffectTemplate(std::string, float) */

void dice::ref2::world::MMCell::setEffectTemplate(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  pair local_1c [24];
  
  iVar1 = (**(code **)(*objectTemplateManager + 0x1c))(objectTemplateManager,param_2);
  if (iVar1 != 0) {
    std::
    _Rb_tree<float,std::pair<float_const,dice::ref2::world::IObjectTemplate_const*>,std::_Select1st<std::pair<float_const,dice::ref2::world::IObjectTemplate_const*>>,std::less<float>,std::allocator<std::pair<float_const,dice::ref2::world::IObjectTemplate_const*>>>
    ::insert_unique(local_1c);
  }
  return;
}

