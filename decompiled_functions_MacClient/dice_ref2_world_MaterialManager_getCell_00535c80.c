/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::MaterialManager::getCell
 * Entry: 00535c80
 * Naming: semantic
 */


/* dice::ref2::world::MaterialManager::getCell() */

undefined8 __thiscall dice::ref2::world::MaterialManager::getCell(MaterialManager *this)

{
  undefined8 uVar1;
  
  if ((*(int *)(this + 0x1c) == -1) || (*(int *)(this + 0x18) == -1)) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(*(int *)this + 0x44))();
  }
  return uVar1;
}


