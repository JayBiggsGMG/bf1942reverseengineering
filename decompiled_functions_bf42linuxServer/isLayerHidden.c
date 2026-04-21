// Original: isLayerHidden
// Cleaned: isLayerHidden
// Address: 0x0845A8F0


/* dice::ref2::tool::ObjectTemplateAdm::isLayerHidden(int) */

ObjectTemplateAdm __thiscall
dice::ref2::tool::ObjectTemplateAdm::isLayerHidden(ObjectTemplateAdm *this,int param_1)

{
  ObjectTemplateAdm OVar1;
  
  OVar1 = (ObjectTemplateAdm)0x0;
  if ((uint)param_1 < 0x80) {
    OVar1 = this[param_1 * 8 + 8];
  }
  return OVar1;
}

