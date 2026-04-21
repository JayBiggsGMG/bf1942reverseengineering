// Original: getAcceleration
// Cleaned: getAcceleration
// Address: 0x0826A360


/* dice::ref2::world::ActiveKitPart::getAcceleration() */

undefined1 * __thiscall dice::ref2::world::ActiveKitPart::getAcceleration(ActiveKitPart *this)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 0x108);
  if (iVar1 == 1) {
    if (this[0x125] != (ActiveKitPart)0x0) {
      return (undefined1 *)(*(int *)(this + 0x4c) + 0x16c);
    }
  }
  else if ((iVar1 < 2) && (iVar1 == 0)) {
    return (undefined1 *)(*(int *)(this + 0x4c) + 0x160);
  }
  return ActiveKitPartTemplate::m_zeroAcceleration;
}

