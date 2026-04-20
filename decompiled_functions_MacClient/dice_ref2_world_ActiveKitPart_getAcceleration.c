/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ActiveKitPart::getAcceleration
 * Entry: 000c3b1c
 * Naming: semantic
 */


/* dice::ref2::world::ActiveKitPart::getAcceleration() */

undefined4 * __thiscall dice::ref2::world::ActiveKitPart::getAcceleration(ActiveKitPart *this)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = *(int *)(this + 0x110);
  puVar2 = &ActiveKitPartTemplate::m_zeroAcceleration;
  if ((iVar1 != 2) && (iVar1 < 2)) {
    if (iVar1 == 0) {
      puVar2 = (undefined4 *)(*(int *)(this + 0x4c) + 0x1a0);
    }
    else if ((-1 < iVar1) && (this[0x12d] != (ActiveKitPart)0x0)) {
      puVar2 = (undefined4 *)(*(int *)(this + 0x4c) + 0x1ac);
    }
  }
  return puVar2;
}


