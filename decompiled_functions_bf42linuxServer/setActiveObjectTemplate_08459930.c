// Original: setActiveObjectTemplate
// Cleaned: setActiveObjectTemplate
// Address: 0x08459930


/* dice::ref2::tool::ObjectTemplateAdm::setActiveObjectTemplate(dice::ref2::world::IObjectTemplate
   const*) */

void __thiscall
dice::ref2::tool::ObjectTemplateAdm::setActiveObjectTemplate
          (ObjectTemplateAdm *this,IObjectTemplate *param_1)

{
  (**(code **)(*world::objectTemplateManager + 0x44))(world::objectTemplateManager,param_1);
  (**(code **)(*world::objectTemplateManager + 0x40))(world::objectTemplateManager);
  return;
}

