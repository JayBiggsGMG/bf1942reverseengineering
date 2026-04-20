// Original: setActiveLayer
// Cleaned: setActiveLayer
// Address: 0x0845A480


/* dice::ref2::tool::ObjectTemplateAdm::setActiveLayer(std::string const&) */

void __thiscall
dice::ref2::tool::ObjectTemplateAdm::setActiveLayer(ObjectTemplateAdm *this,string *param_1)

{
  int iVar1;
  
  iVar1 = getLayerId(this,param_1);
  if (-1 < iVar1) {
    std::string::assign((string *)&mActiveLayer);
    mActiveLayerId = iVar1;
  }
  return;
}

