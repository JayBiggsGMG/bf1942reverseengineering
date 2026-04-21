// Original: PortalEvent
// Cleaned: PortalEvent
// Address: 0x082416B0


/* dice::ref2::world::PortalEvent::PortalEvent(dice::ref2::world::PortalEventType,
   dice::ref2::world::IObject*, dice::ref2::world::IObject*, unsigned int) */

void __thiscall
dice::ref2::world::PortalEvent::PortalEvent
          (PortalEvent *this,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5)

{
  *(undefined4 *)(this + 4) = param_2;
  *(undefined ***)this = &PTR__PortalEvent_086d9590;
  *(undefined4 *)(this + 8) = param_3;
  *(undefined4 *)(this + 0xc) = param_4;
  *(undefined4 *)(this + 0x10) = param_5;
  return;
}

