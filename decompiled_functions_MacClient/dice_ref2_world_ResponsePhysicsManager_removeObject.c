/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ResponsePhysicsManager::removeObject
 * Entry: 0003e934
 * Naming: semantic
 */


/* dice::ref2::world::ResponsePhysicsManager::removeObject(dice::ref2::world::IObject*) */

void __thiscall
dice::ref2::world::ResponsePhysicsManager::removeObject
          (ResponsePhysicsManager *this,IObject *param_1)

{
  IResponsePhysics *this_00;
  undefined *puVar1;
  
  this_00 = *(IResponsePhysics **)(param_1 + 100);
  if (this_00 != (IResponsePhysics *)0x0) {
    puVar1 = (undefined *)(**(code **)(*(int *)this_00 + 100))(this_00);
    if (puVar1 == &DAT_0000c42d) {
      IResponsePhysics::removeFromList(this_00,(ResponsePhysicsList *)(this + 0xc));
    }
    else {
      puVar1 = (undefined *)(**(code **)(*(int *)this_00 + 100))(this_00);
      if (puVar1 == &DAT_0000c42e) {
        IResponsePhysics::removeFromList(this_00,(ResponsePhysicsList *)(this + 0x14));
      }
      else {
        (**(code **)(*(int *)this_00 + 100))(this_00);
      }
    }
  }
  return;
}


