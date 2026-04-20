/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::ObjectTemplateAdm::printObjectCreationScript
 * Entry: 00216244
 * Naming: semantic
 */


/* dice::ref2::tool::ObjectTemplateAdm::printObjectCreationScript(dice::ref2::world::IObject*) */

void dice::ref2::tool::ObjectTemplateAdm::printObjectCreationScript(IObject *param_1)

{
  ObjectTemplateAdm *in_r4;
  IBase *in_r5;
  
  initMemStream(in_r4);
  makeConsoleScript(in_r5,*(IStream **)(in_r4 + 0x804));
  getAsString((tool *)param_1,*(IMemStream **)(in_r4 + 0x804));
  return;
}


