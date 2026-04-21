/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::LodObject::getChild
 * Entry: 0007db00
 * Naming: semantic
 */


/* dice::ref2::world::LodObject::getChild() const */

undefined4 __thiscall dice::ref2::world::LodObject::getChild(LodObject *this)

{
  undefined4 uVar1;
  int iVar2;
  
  if (m_forceHighestLod == '\0') {
    iVar2 = (**(code **)(**(int **)(this + 0x120) + 0xc))(*(int **)(this + 0x120),this);
    uVar1 = *(undefined4 *)(*(int *)(this + 0x114) + iVar2 * 4);
  }
  else {
    uVar1 = **(undefined4 **)(this + 0x114);
  }
  return uVar1;
}


