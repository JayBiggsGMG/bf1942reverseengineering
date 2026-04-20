/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::SimpleObjectTemplate::removeResponsePhysicsComponent
 * Entry: 0019b830
 * Naming: semantic
 */


/* dice::ref2::world::SimpleObjectTemplate::removeResponsePhysicsComponent(dice::ref2::world::ICompositeObject*)
   const */

SimpleObjectTemplate * __thiscall
dice::ref2::world::SimpleObjectTemplate::removeResponsePhysicsComponent
          (SimpleObjectTemplate *this,ICompositeObject *param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 100);
  if (piVar1 != (int *)0x0) {
    if (responsePhysicsManager != (int *)0x0) {
      (**(code **)(*responsePhysicsManager + 0x10))();
    }
    (**(code **)(*(int *)param_1 + 0x1c))(param_1,&DAT_0000c42c,0);
    this = (SimpleObjectTemplate *)(**(code **)(*piVar1 + 4))(piVar1);
  }
  return this;
}


