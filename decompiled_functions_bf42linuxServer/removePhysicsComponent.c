// Original: removePhysicsComponent
// Cleaned: removePhysicsComponent
// Address: 0x081E4430


/* dice::ref2::world::SimpleObjectTemplate::removePhysicsComponent(dice::ref2::world::IObject*)
   const */

void dice::ref2::world::SimpleObjectTemplate::removePhysicsComponent(IObject *param_1)

{
  int *piVar1;
  int iVar2;
  allocator local_13c [16];
  int local_12c [4];
  allocator local_11c [16];
  int local_10c [4];
  Debug local_fc [16];
  ostream local_ec [224];
  
  std::string::string((string *)local_10c,"",local_11c);
  std::string::string((string *)local_12c,"",local_13c);
  Debug::Debug(local_fc,4,(string *)local_12c,0,(string *)local_10c);
  std::operator<<(local_ec,"Removing physicsComponent, not physicsNodeComponent!");
  Debug::~Debug(local_fc);
  LOCK();
  piVar1 = (int *)(local_12c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_12c[0] + -0xc));
  }
  LOCK();
  piVar1 = (int *)(local_10c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_10c[0] + -0xc));
  }
  return;
}

