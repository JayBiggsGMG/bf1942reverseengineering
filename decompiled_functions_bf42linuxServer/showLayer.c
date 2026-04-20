// Original: showLayer
// Cleaned: showLayer
// Address: 0x0845A850


/* dice::ref2::tool::ObjectTemplateAdm::showLayer(std::string const&) */

void __thiscall
dice::ref2::tool::ObjectTemplateAdm::showLayer(ObjectTemplateAdm *this,string *param_1)

{
  int iVar1;
  
  iVar1 = getLayerId(this,param_1);
  if (-1 < iVar1) {
    this[iVar1 * 8 + 8] = (ObjectTemplateAdm)0x0;
  }
  return;
}

