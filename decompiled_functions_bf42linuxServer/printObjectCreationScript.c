// Original: printObjectCreationScript
// Cleaned: printObjectCreationScript
// Address: 0x08459D00


/* dice::ref2::tool::ObjectTemplateAdm::printObjectCreationScript(dice::ref2::world::IObject*) */

IObject * dice::ref2::tool::ObjectTemplateAdm::printObjectCreationScript(IObject *param_1)

{
  ObjectTemplateAdm *in_stack_00000008;
  tool *in_stack_0000000c;
  IStream *in_stack_ffffffec;
  
  initMemStream(in_stack_00000008);
  makeConsoleScript(in_stack_0000000c,*(IBase **)(in_stack_00000008 + 0x404),in_stack_ffffffec);
  getAsString((tool *)param_1,*(IMemStream **)(in_stack_00000008 + 0x404));
  return param_1;
}

