/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::MaterialManager::getDamageForMaterial
 * Entry: 00535ecc
 * Naming: semantic
 */


/* dice::ref2::world::MaterialManager::getDamageForMaterial(unsigned int) */

double dice::ref2::world::MaterialManager::getDamageForMaterial(uint param_1)

{
  float fVar1;
  int iVar2;
  
  iVar2 = (**(code **)(*(int *)param_1 + 0x14))();
  if ((iVar2 == 0) && (iVar2 = (**(code **)(*(int *)param_1 + 0x14))(param_1,0), iVar2 == 0)) {
    fVar1 = 0.0;
  }
  else {
    fVar1 = *(float *)(iVar2 + 8);
  }
  return (double)fVar1;
}


