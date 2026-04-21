/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::GeometryTemplateManager::releasePreCreateInstances
 * Entry: 00304008
 * Naming: semantic
 */


/* dice::ref2::geom::GeometryTemplateManager::releasePreCreateInstances() */

void __thiscall
dice::ref2::geom::GeometryTemplateManager::releasePreCreateInstances(GeometryTemplateManager *this)

{
  undefined4 *puVar1;
  
  for (puVar1 = *(undefined4 **)(this + 0x34);
      puVar1 != (undefined4 *)(*(int *)(this + 0x34) + *(int *)(this + 0x38) * 4);
      puVar1 = puVar1 + 1) {
    (**(code **)(*(int *)*puVar1 + 4))();
  }
  return;
}


