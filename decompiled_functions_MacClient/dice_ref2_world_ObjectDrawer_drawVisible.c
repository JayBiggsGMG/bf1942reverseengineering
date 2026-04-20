/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ObjectDrawer::drawVisible
 * Entry: 001a039c
 * Naming: semantic
 */


/* dice::ref2::world::ObjectDrawer::drawVisible(float) */

void __thiscall dice::ref2::world::ObjectDrawer::drawVisible(ObjectDrawer *this,float param_1)

{
  undefined8 uVar1;
  undefined4 *puVar2;
  double dVar3;
  undefined **local_30 [12];
  
  dVar3 = (double)param_1;
  if (*(int *)(this + 0x2c) != 0) {
    *(undefined4 *)(this + 0x2c) = 0;
  }
  ObjectFlagPredicator::ObjectFlagPredicator((ObjectFlagPredicator *)local_30,2);
  local_30[0] = &PTR_predicate_0090d224;
  uVar1 = (**(code **)(**(int **)(this + 0x20) + 0x6c))();
  (**(code **)(*objectManager + 0x3c))(0,objectManager,uVar1,(longlong)(int)this + 0x28,local_30,1);
  objectsVisualUpdate(this,(vector *)(this + 0x28),(float)dVar3);
  for (puVar2 = *(undefined4 **)(this + 0x28);
      puVar2 != (undefined4 *)(*(int *)(this + 0x28) + *(int *)(this + 0x2c) * 4);
      puVar2 = puVar2 + 1) {
    addObject(this,(IObject *)*puVar2);
  }
  if (*(int *)(this + 0x38) != 0) {
    *(undefined4 *)(this + 0x38) = 0;
  }
  uVar1 = (**(code **)(**(int **)(this + 0x20) + 0x6c))();
  (**(code **)(*objectManager + 0x40))(0,objectManager,uVar1,(longlong)(int)this + 0x34,local_30,1);
  objectsVisualUpdate(this,(vector *)(this + 0x34),(float)dVar3);
  for (puVar2 = *(undefined4 **)(this + 0x34);
      puVar2 != (undefined4 *)(*(int *)(this + 0x34) + *(int *)(this + 0x38) * 4);
      puVar2 = puVar2 + 1) {
    addObject(this,(IObject *)*puVar2);
  }
  draw(this);
  return;
}


