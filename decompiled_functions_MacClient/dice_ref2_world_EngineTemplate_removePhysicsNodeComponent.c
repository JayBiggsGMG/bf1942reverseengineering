/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::EngineTemplate::removePhysicsNodeComponent
 * Entry: 00055c1c
 * Naming: semantic
 */


/* dice::ref2::world::EngineTemplate::removePhysicsNodeComponent(dice::ref2::world::ICompositeObject*)
   const */

EngineTemplate * __thiscall
dice::ref2::world::EngineTemplate::removePhysicsNodeComponent
          (EngineTemplate *this,ICompositeObject *param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x60);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*physicsNodeManager + 0x10))(physicsNodeManager,piVar1);
    (**(code **)(*(int *)param_1 + 0x1c))(param_1,&DAT_0000c422,0);
    this = (EngineTemplate *)(**(code **)(*piVar1 + 4))(piVar1);
  }
  return this;
}


