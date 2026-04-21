/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::MaterialManager::setCell
 * Entry: 00536124
 * Naming: semantic
 */


/* dice::ref2::world::MaterialManager::setCell(unsigned int, float) */

void __thiscall
dice::ref2::world::MaterialManager::setCell(MaterialManager *this,uint param_1,float param_2)

{
  float *pfVar1;
  double dVar2;
  
  dVar2 = (double)param_2;
  if ((*(int *)(this + 0x1c) != -1) &&
     (pfVar1 = (float *)(**(code **)(*(int *)this + 0x3c))(this,*(int *)(this + 0x1c),param_1),
     pfVar1 != (float *)0x0)) {
    *pfVar1 = (float)dVar2;
  }
  return;
}


