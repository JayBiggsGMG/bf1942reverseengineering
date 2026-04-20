/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::SimpleObject::unregisterPortals
 * Entry: 001940a4
 * Naming: semantic
 */


/* dice::ref2::world::SimpleObject::unregisterPortals() */

void __thiscall dice::ref2::world::SimpleObject::unregisterPortals(SimpleObject *this)

{
  char cVar2;
  int iVar1;
  
  cVar2 = (**(code **)(*bf::game + 0xb0))();
  if (cVar2 != '\0') {
    iVar1 = (**(code **)(*(int *)this + 0x20))(this,0xeaa654fb,0xeaa654fb);
    if (iVar1 != 0) {
      (**(code **)(*portalManager + 0x18))(portalManager,this);
    }
    iVar1 = (**(code **)(*(int *)this + 0x20))(this,0x7b0fc3fd,0x7b0fc3fd);
    if (iVar1 != 0) {
      (**(code **)(*portalManager + 0x20))(portalManager,this);
    }
  }
  return;
}


