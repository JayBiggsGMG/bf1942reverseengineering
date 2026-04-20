// Original: getObjectFromName
// Cleaned: getObjectFromName
// Address: 0x084581E0


/* dice::ref2::tool::ObjectTemplateAdm::getObjectFromName(std::string const&) */

void __regparm1 dice::ref2::tool::ObjectTemplateAdm::getObjectFromName(string *param_1)

{
  int *in_stack_00000008;
  
  if (*(int *)(*in_stack_00000008 + -0xc) == 0) {
    (**(code **)(*world::objectManager + 0x58))(world::objectManager);
  }
  else {
    (**(code **)(*world::objectManager + 0x10))(world::objectManager);
  }
  return;
}

