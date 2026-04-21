// Original: createNewLayer
// Cleaned: createNewLayer
// Address: 0x0845A730


/* dice::ref2::tool::ObjectTemplateAdm::createNewLayer(std::string const&) */

void __thiscall
dice::ref2::tool::ObjectTemplateAdm::createNewLayer(ObjectTemplateAdm *this,string *param_1)

{
  int iVar1;
  ObjectTemplateAdm *pOVar2;
  
  iVar1 = getLayerId(this,param_1);
  if (iVar1 < 1) {
    iVar1 = 0;
    pOVar2 = this;
    do {
      if (*(int *)(*(int *)(pOVar2 + 4) + -0xc) == 0) {
        std::string::assign((string *)(pOVar2 + 4));
        pOVar2[8] = (ObjectTemplateAdm)0x0;
        setActiveLayerId(this,iVar1);
        return;
      }
      iVar1 = iVar1 + 1;
      pOVar2 = pOVar2 + 8;
    } while (iVar1 < 0x80);
  }
  return;
}

