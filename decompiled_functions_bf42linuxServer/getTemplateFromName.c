// Original: getTemplateFromName
// Cleaned: getTemplateFromName
// Address: 0x08458220


/* dice::ref2::tool::ObjectTemplateAdm::getTemplateFromName(std::string const&) */

void __regparm1 dice::ref2::tool::ObjectTemplateAdm::getTemplateFromName(string *param_1)

{
  int *in_stack_00000008;
  
  if (*(int *)(*in_stack_00000008 + -0xc) == 0) {
    (**(code **)(*world::objectTemplateManager + 0x40))(world::objectTemplateManager);
  }
  else {
    (**(code **)(*world::objectTemplateManager + 0x1c))(world::objectTemplateManager);
  }
  return;
}

