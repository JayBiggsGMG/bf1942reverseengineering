/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::ObjectTemplateAdm::hideLayer
 * Entry: 002170f8
 * Naming: semantic
 */


/* dice::ref2::tool::ObjectTemplateAdm::hideLayer(std::string const&) */

void __thiscall
dice::ref2::tool::ObjectTemplateAdm::hideLayer(ObjectTemplateAdm *this,string *param_1)

{
  int iVar1;
  
  iVar1 = getLayerId(this,param_1);
  if (-1 < iVar1) {
    this[iVar1 * 0x10 + 0x10] = (ObjectTemplateAdm)0x1;
  }
  return;
}


