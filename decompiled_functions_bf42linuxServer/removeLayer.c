// Original: removeLayer
// Cleaned: removeLayer
// Address: 0x0845A7A0


/* dice::ref2::tool::ObjectTemplateAdm::removeLayer(std::string const&) */

void __thiscall
dice::ref2::tool::ObjectTemplateAdm::removeLayer(ObjectTemplateAdm *this,string *param_1)

{
  int iVar1;
  
  iVar1 = getLayerId(this,param_1);
  if (0 < iVar1) {
    std::string::replace
              ((uint)(this + iVar1 * 8 + 4),0,*(char **)(*(uint *)(this + iVar1 * 8 + 4) - 0xc),
               *(uint *)(this + iVar1 * 8 + 4));
  }
  return;
}

