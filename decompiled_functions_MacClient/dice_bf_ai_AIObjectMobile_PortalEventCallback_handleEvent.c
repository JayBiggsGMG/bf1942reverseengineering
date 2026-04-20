/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIObjectMobile::PortalEventCallback::handleEvent
 * Entry: 008dbca4
 * Naming: semantic
 */


/* dice::bf::ai::AIObjectMobile::PortalEventCallback::handleEvent(dice::ref2::world::PortalEvent*)
    */

void __thiscall
dice::bf::ai::AIObjectMobile::PortalEventCallback::handleEvent
          (PortalEventCallback *this,PortalEvent *param_1)

{
  int iVar1;
  undefined4 uVar2;
  string asStack_c0 [12];
  string asStack_b4 [12];
  Debug aDStack_a8 [32];
  ostream aoStack_88 [136];
  
  iVar1 = ref2::world::PortalEvent::getType(param_1);
  if (iVar1 == 0) {
    uVar2 = ref2::world::PortalEvent::getPortalId(param_1);
    *(undefined4 *)(*(int *)(this + 4) + 0x18) = uVar2;
  }
  else {
    iVar1 = ref2::world::PortalEvent::getType(param_1);
    if (iVar1 == 1) {
      *(undefined4 *)(*(int *)(this + 4) + 0x18) = 0xffffffff;
    }
    else {
      std::string::string(asStack_c0,"");
      std::string::string(asStack_b4,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_a8,4,asStack_c0,0,asStack_b4);
      std::operator<<(aoStack_88,"Unwanted event sent to callback");
      ref2::Debug::~Debug(aDStack_a8);
      std::string::~string(asStack_b4);
      std::string::~string(asStack_c0);
    }
  }
  return;
}


