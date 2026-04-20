/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::ObjectTemplateAdm::printTemplateCreationScript
 * Entry: 00215d74
 * Naming: semantic
 */


/* dice::ref2::tool::ObjectTemplateAdm::printTemplateCreationScript(dice::ref2::world::IObjectTemplate
   const*) */

void dice::ref2::tool::ObjectTemplateAdm::printTemplateCreationScript(IObjectTemplate *param_1)

{
  ObjectTemplateAdm *in_r4;
  IBase *in_r5;
  
  initMemStream(in_r4);
  makeConsoleScript(in_r5,*(IStream **)(in_r4 + 0x804));
  getAsString((tool *)param_1,*(IMemStream **)(in_r4 + 0x804));
  return;
}


