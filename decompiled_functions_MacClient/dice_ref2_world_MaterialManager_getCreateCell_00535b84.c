/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::MaterialManager::getCreateCell
 * Entry: 00535b84
 * Naming: semantic
 */


/* dice::ref2::world::MaterialManager::getCreateCell() */

undefined8 __thiscall dice::ref2::world::MaterialManager::getCreateCell(MaterialManager *this)

{
  undefined8 uVar1;
  
  if ((*(int *)(this + 0x1c) == -1) || (*(int *)(this + 0x18) == -1)) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(*(int *)this + 0x3c))();
  }
  return uVar1;
}


