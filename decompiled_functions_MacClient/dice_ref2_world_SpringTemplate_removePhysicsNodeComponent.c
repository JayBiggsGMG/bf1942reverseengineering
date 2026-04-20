/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::SpringTemplate::removePhysicsNodeComponent
 * Entry: 0005773c
 * Naming: semantic
 */


/* dice::ref2::world::SpringTemplate::removePhysicsNodeComponent(dice::ref2::world::ICompositeObject*)
   const */

SpringTemplate * __thiscall
dice::ref2::world::SpringTemplate::removePhysicsNodeComponent
          (SpringTemplate *this,ICompositeObject *param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x60);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*physicsNodeManager + 0x10))(physicsNodeManager,piVar1);
    (**(code **)(*(int *)param_1 + 0x1c))(param_1,&DAT_0000c422,0);
    this = (SpringTemplate *)(**(code **)(*piVar1 + 4))(piVar1);
  }
  return this;
}


