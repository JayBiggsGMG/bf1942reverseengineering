// Original: getHoldObjectId
// Cleaned: getHoldObjectId
// Address: 0x0831BAC0


/* dice::ref2::world::ObjectSpawner::getHoldObjectId() */

undefined4 __thiscall dice::ref2::world::ObjectSpawner::getHoldObjectId(ObjectSpawner *this)

{
  undefined4 uVar1;
  
  if (this[0x164] == (ObjectSpawner)0x0) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = *(undefined4 *)(this + 0x11c);
  }
  return uVar1;
}

