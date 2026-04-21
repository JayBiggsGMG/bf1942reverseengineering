// Original: getTargetObject
// Cleaned: getTargetObject
// Address: 0x0828CA00


/* dice::ref2::world::DestroyTargetObjective::getTargetObject() const */

undefined4 __thiscall
dice::ref2::world::DestroyTargetObjective::getTargetObject(DestroyTargetObjective *this)

{
  ObjectSpawner *this_00;
  int iVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  
  uVar3 = (**(code **)(*objectManager + 0x10))(objectManager,this + 0x120);
  uVar2 = (undefined4)((ulonglong)uVar3 >> 0x20);
  this_00 = (ObjectSpawner *)uVar3;
  if ((this_00 != (ObjectSpawner *)0x0) &&
     (iVar1 = (**(code **)(**(int **)(this_00 + 0x4c) + 0x28))
                        (*(int **)(this_00 + 0x4c),CID_ObjectSpawnerTemplate,uVar2,uVar2),
     iVar1 != 0)) {
    uVar2 = ObjectSpawner::getLastSpawned(this_00);
    uVar2 = (**(code **)(*objectManager + 0x20))(objectManager,uVar2);
    return uVar2;
  }
  return 0;
}

