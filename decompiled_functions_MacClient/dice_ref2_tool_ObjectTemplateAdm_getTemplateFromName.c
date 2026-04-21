/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::ObjectTemplateAdm::getTemplateFromName
 * Entry: 0020f618
 * Naming: semantic
 */


/* dice::ref2::tool::ObjectTemplateAdm::getTemplateFromName(std::string const&) */

void __thiscall
dice::ref2::tool::ObjectTemplateAdm::getTemplateFromName(ObjectTemplateAdm *this,string *param_1)

{
  ulonglong uVar1;
  
  if (((ulonglong)(byte)*param_1 << 0x20) >> 0x27 == 0) {
    uVar1 = (ulonglong)(byte)*param_1 & 0x7f;
  }
  else {
    uVar1 = (ulonglong)*(uint *)(param_1 + 4);
  }
  if (uVar1 == 0) {
    (**(code **)(*world::objectTemplateManager + 0x40))();
  }
  else {
    (**(code **)(*world::objectTemplateManager + 0x1c))();
  }
  return;
}


