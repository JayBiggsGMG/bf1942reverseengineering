/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::MaterialManager::getDamageMod
 * Entry: 00535cd4
 * Naming: semantic
 */


/* dice::ref2::world::MaterialManager::getDamageMod(unsigned int, unsigned int) */

double __thiscall
dice::ref2::world::MaterialManager::getDamageMod(MaterialManager *this,uint param_1,uint param_2)

{
  int iVar1;
  undefined4 *puVar2;
  float *pfVar3;
  double dVar4;
  
  iVar1 = (**(code **)(*(int *)this + 0x14))(this,param_1);
  if ((iVar1 == 0) && (iVar1 = (**(code **)(*(int *)this + 0x14))(this,0), iVar1 == 0)) {
    return (double)*(float *)(this + 0x24);
  }
  puVar2 = (undefined4 *)(**(code **)(*(int *)this + 0x14))(this,param_2);
  if ((puVar2 == (undefined4 *)0x0) &&
     (puVar2 = (undefined4 *)(**(code **)(*(int *)this + 0x14))(this,0), puVar2 == (undefined4 *)0x0
     )) {
    dVar4 = (double)*(float *)(this + 0x24);
  }
  else {
    pfVar3 = (float *)(**(code **)(*(int *)this + 0x44))(this,*(undefined4 *)(iVar1 + 4),*puVar2);
    if (pfVar3 == (float *)0x0) {
      dVar4 = (double)*(float *)(this + 0x24);
    }
    else {
      dVar4 = (double)*pfVar3;
    }
  }
  return dVar4;
}


