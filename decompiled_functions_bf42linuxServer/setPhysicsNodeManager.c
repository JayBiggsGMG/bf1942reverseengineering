// Original: setPhysicsNodeManager
// Cleaned: setPhysicsNodeManager
// Address: 0x08182FC0


/* dice::ref2::world::setPhysicsNodeManager(unsigned int) */

void __thiscall dice::ref2::world::setPhysicsNodeManager(world *this,uint param_1)

{
  if (physicsNodeManager != (int *)0x0) {
    (**(code **)(*physicsNodeManager + 4))(physicsNodeManager);
    physicsNodeManager = (int *)0x0;
  }
  physicsNodeManager = (int *)(**(code **)(*classManager + 0x28))(classManager,this,0xc440,0);
  return;
}

