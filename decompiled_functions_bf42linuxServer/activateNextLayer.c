// Original: activateNextLayer
// Cleaned: activateNextLayer
// Address: 0x0845A880


/* dice::ref2::tool::ObjectTemplateAdm::activateNextLayer() */

void __thiscall dice::ref2::tool::ObjectTemplateAdm::activateNextLayer(ObjectTemplateAdm *this)

{
  int iVar1;
  ObjectTemplateAdm *pOVar2;
  
  iVar1 = mActiveLayerId + 1;
  if (iVar1 < 0x80) {
    pOVar2 = this + iVar1 * 8 + 4;
    do {
      if (*(int *)(*(int *)pOVar2 + -0xc) != 0) goto LAB_0845a8d8;
      iVar1 = iVar1 + 1;
      pOVar2 = pOVar2 + 8;
    } while (iVar1 < 0x80);
  }
  iVar1 = 0;
  if (0 < mActiveLayerId) {
    pOVar2 = this + 4;
    do {
      if (*(int *)(*(int *)pOVar2 + -0xc) != 0) {
LAB_0845a8d8:
        setActiveLayerId(this,iVar1);
        return;
      }
      iVar1 = iVar1 + 1;
      pOVar2 = pOVar2 + 8;
    } while (iVar1 < mActiveLayerId);
  }
  return;
}

