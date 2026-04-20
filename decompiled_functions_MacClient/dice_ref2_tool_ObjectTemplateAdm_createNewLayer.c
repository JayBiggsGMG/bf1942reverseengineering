/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::ObjectTemplateAdm::createNewLayer
 * Entry: 00216f84
 * Naming: semantic
 */


/* dice::ref2::tool::ObjectTemplateAdm::createNewLayer(std::string const&) */

void __thiscall
dice::ref2::tool::ObjectTemplateAdm::createNewLayer(ObjectTemplateAdm *this,string *param_1)

{
  ulonglong uVar1;
  int iVar2;
  ObjectTemplateAdm *pOVar3;
  ObjectTemplateAdm *pOVar4;
  longlong lVar5;
  
  iVar2 = getLayerId(this,param_1);
  if (iVar2 < 1) {
    lVar5 = 0x80;
    pOVar4 = this + 4;
    iVar2 = 0;
    pOVar3 = this;
    do {
      if (((ulonglong)(byte)*pOVar4 << 0x20) >> 0x27 == 0) {
        uVar1 = (ulonglong)(byte)*pOVar4 & 0x7f;
      }
      else {
        uVar1 = (ulonglong)*(uint *)(pOVar3 + 8);
      }
      if (uVar1 == 0) {
        std::string::assign((string *)(this + iVar2 * 0x10 + 4),param_1);
        this[iVar2 * 0x10 + 0x10] = (ObjectTemplateAdm)0x0;
        setActiveLayerId(this,iVar2);
        return;
      }
      pOVar4 = pOVar4 + 0x10;
      pOVar3 = pOVar3 + 0x10;
      iVar2 = iVar2 + 1;
      lVar5 = lVar5 + -1;
    } while (lVar5 != 0);
  }
  return;
}


