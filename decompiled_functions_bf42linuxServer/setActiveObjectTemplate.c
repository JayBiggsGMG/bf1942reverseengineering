// Original: setActiveObjectTemplate
// Cleaned: setActiveObjectTemplate
// Address: 0x081DDF20


/* dice::ref2::world::ObjectTemplateManager::setActiveObjectTemplate(dice::ref2::world::IObjectTemplate
   const*) */

void __thiscall
dice::ref2::world::ObjectTemplateManager::setActiveObjectTemplate
          (ObjectTemplateManager *this,IObjectTemplate *param_1)

{
  *(IObjectTemplate **)(this + 0x40) = param_1;
  return;
}

