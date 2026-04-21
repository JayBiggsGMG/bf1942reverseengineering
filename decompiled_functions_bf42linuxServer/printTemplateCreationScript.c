// Original: printTemplateCreationScript
// Cleaned: printTemplateCreationScript
// Address: 0x084598F0


/* dice::ref2::tool::ObjectTemplateAdm::printTemplateCreationScript(dice::ref2::world::IObjectTemplate
   const*) */

IObjectTemplate *
dice::ref2::tool::ObjectTemplateAdm::printTemplateCreationScript(IObjectTemplate *param_1)

{
  ObjectTemplateAdm *in_stack_00000008;
  tool *in_stack_0000000c;
  IStream *in_stack_ffffffec;
  
  initMemStream(in_stack_00000008);
  makeConsoleScript(in_stack_0000000c,*(IBase **)(in_stack_00000008 + 0x404),in_stack_ffffffec);
  getAsString((tool *)param_1,*(IMemStream **)(in_stack_00000008 + 0x404));
  return param_1;
}

