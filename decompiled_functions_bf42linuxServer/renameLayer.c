// Original: renameLayer
// Cleaned: renameLayer
// Address: 0x0845A7E0


/* dice::ref2::tool::ObjectTemplateAdm::renameLayer(std::string const&, std::string const&) */

void __thiscall
dice::ref2::tool::ObjectTemplateAdm::renameLayer
          (ObjectTemplateAdm *this,string *param_1,string *param_2)

{
  int iVar1;
  
  iVar1 = getLayerId(this,param_2);
  if (0 < iVar1) {
    std::string::assign((string *)(this + iVar1 * 8 + 4));
    return;
  }
  return;
}

