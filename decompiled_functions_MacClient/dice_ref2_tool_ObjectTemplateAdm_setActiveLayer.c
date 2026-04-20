/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::ObjectTemplateAdm::setActiveLayer
 * Entry: 00216c50
 * Naming: semantic
 */


/* dice::ref2::tool::ObjectTemplateAdm::setActiveLayer(std::string const&) */

void __thiscall
dice::ref2::tool::ObjectTemplateAdm::setActiveLayer(ObjectTemplateAdm *this,string *param_1)

{
  longlong lVar1;
  
  lVar1 = getLayerId(this,param_1);
  if (-1 < lVar1) {
    std::string::assign((string *)&mActiveLayer,param_1);
    mActiveLayerId = (undefined4)lVar1;
  }
  return;
}


