/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::DestroyTargetObjective::getTargetObject
 * Entry: 000e4790
 * Naming: semantic
 */


/* dice::ref2::world::DestroyTargetObjective::getTargetObject() const */

undefined8 __thiscall
dice::ref2::world::DestroyTargetObjective::getTargetObject(DestroyTargetObjective *this)

{
  ObjectSpawner *this_00;
  int iVar2;
  undefined8 uVar1;
  
  this_00 = (ObjectSpawner *)
            (**(code **)(*objectManager + 0x10))(objectManager,(longlong)(int)this + 0x128);
  if ((this_00 == (ObjectSpawner *)0x0) ||
     (iVar2 = (**(code **)(**(int **)(this_00 + 0x4c) + 0x28))(*(int **)(this_00 + 0x4c),0x94a1),
     iVar2 == 0)) {
    uVar1 = 0;
  }
  else {
    uVar1 = ObjectSpawner::getLastSpawned(this_00);
    uVar1 = (**(code **)(*objectManager + 0x20))(objectManager,uVar1);
  }
  return uVar1;
}


