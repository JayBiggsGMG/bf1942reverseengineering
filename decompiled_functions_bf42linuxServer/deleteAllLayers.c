// Original: deleteAllLayers
// Cleaned: deleteAllLayers
// Address: 0x0845A370


/* dice::ref2::tool::ObjectTemplateAdm::deleteAllLayers() */

void __thiscall dice::ref2::tool::ObjectTemplateAdm::deleteAllLayers(ObjectTemplateAdm *this)

{
  ObjectTemplateAdm *pOVar1;
  ObjectTemplateAdm *pOVar2;
  int iVar3;
  
  iVar3 = 0x7f;
  do {
    pOVar1 = this + 4;
    pOVar2 = this + 4;
    this = this + 8;
    std::string::replace((uint)pOVar2,0,*(char **)(*(uint *)pOVar1 - 0xc),*(uint *)pOVar1);
    iVar3 = iVar3 + -1;
  } while (-1 < iVar3);
  return;
}

