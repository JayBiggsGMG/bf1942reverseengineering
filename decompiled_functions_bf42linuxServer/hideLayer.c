// Original: hideLayer
// Cleaned: hideLayer
// Address: 0x0845A820


/* dice::ref2::tool::ObjectTemplateAdm::hideLayer(std::string const&) */

void __thiscall
dice::ref2::tool::ObjectTemplateAdm::hideLayer(ObjectTemplateAdm *this,string *param_1)

{
  int iVar1;
  
  iVar1 = getLayerId(this,param_1);
  if (-1 < iVar1) {
    this[iVar1 * 8 + 8] = (ObjectTemplateAdm)0x1;
  }
  return;
}

