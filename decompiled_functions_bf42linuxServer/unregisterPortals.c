// Original: unregisterPortals
// Cleaned: unregisterPortals
// Address: 0x081E1AD0


/* dice::ref2::world::SimpleObject::unregisterPortals() */

void __thiscall dice::ref2::world::SimpleObject::unregisterPortals(SimpleObject *this)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = (**(code **)(*bf::game + 0xb0))(bf::game);
  if ((char)uVar1 != '\0') {
    iVar2 = (**(code **)(*(int *)this + 0x28))(this,IID_IPortalPassing,IID_IPortalPassing,uVar1);
    uVar1 = 0;
    if (iVar2 != 0) {
      uVar1 = (**(code **)(*portalManager + 0x18))(portalManager,this,iVar2,iVar2);
    }
    iVar2 = (**(code **)(*(int *)this + 0x28))(this,IID_ISector,IID_ISector,uVar1);
    if (iVar2 != 0) {
      (**(code **)(*portalManager + 0x20))(portalManager,this,iVar2,iVar2);
    }
  }
  return;
}

