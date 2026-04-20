/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::ObjectTemplateAdm::showLayer
 * Entry: 0021713c
 * Naming: semantic
 */


/* dice::ref2::tool::ObjectTemplateAdm::showLayer(std::string const&) */

void __thiscall
dice::ref2::tool::ObjectTemplateAdm::showLayer(ObjectTemplateAdm *this,string *param_1)

{
  int iVar1;
  
  iVar1 = getLayerId(this,param_1);
  if (-1 < iVar1) {
    this[iVar1 * 0x10 + 0x10] = (ObjectTemplateAdm)0x0;
  }
  return;
}


