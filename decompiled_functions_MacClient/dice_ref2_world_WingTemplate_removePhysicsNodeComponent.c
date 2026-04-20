/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::WingTemplate::removePhysicsNodeComponent
 * Entry: 00058134
 * Naming: semantic
 */


/* dice::ref2::world::WingTemplate::removePhysicsNodeComponent(dice::ref2::world::ICompositeObject*)
   const */

WingTemplate * __thiscall
dice::ref2::world::WingTemplate::removePhysicsNodeComponent
          (WingTemplate *this,ICompositeObject *param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x60);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*physicsNodeManager + 0x10))(physicsNodeManager,piVar1);
    (**(code **)(*(int *)param_1 + 0x1c))(param_1,&DAT_0000c422,0);
    this = (WingTemplate *)(**(code **)(*piVar1 + 4))(piVar1);
  }
  return this;
}


