// Original: setResponsePhysicsManager
// Cleaned: setResponsePhysicsManager
// Address: 0x08183010


/* dice::ref2::world::setResponsePhysicsManager(unsigned int) */

void __thiscall dice::ref2::world::setResponsePhysicsManager(world *this,uint param_1)

{
  if (responsePhysicsManager != (int *)0x0) {
    (**(code **)(*responsePhysicsManager + 4))(responsePhysicsManager);
    responsePhysicsManager = (int *)0x0;
  }
  responsePhysicsManager = (int *)(**(code **)(*classManager + 0x28))(classManager,this,0xc45e,0);
  return;
}

