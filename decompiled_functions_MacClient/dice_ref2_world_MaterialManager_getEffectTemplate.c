/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::MaterialManager::getEffectTemplate
 * Entry: 00535dc8
 * Naming: semantic
 */


/* dice::ref2::world::MaterialManager::getEffectTemplate(unsigned int, unsigned int, float) */

undefined8 __thiscall
dice::ref2::world::MaterialManager::getEffectTemplate
          (MaterialManager *this,uint param_1,uint param_2,float param_3)

{
  int iVar2;
  undefined4 *puVar3;
  undefined8 uVar1;
  MMCell *this_00;
  double dVar4;
  
  dVar4 = (double)param_3;
  iVar2 = (**(code **)(*(int *)this + 0x14))(this,param_1);
  if ((iVar2 == 0) && (iVar2 = (**(code **)(*(int *)this + 0x14))(this,0), iVar2 == 0)) {
    return 0;
  }
  puVar3 = (undefined4 *)(**(code **)(*(int *)this + 0x14))(this,param_2);
  if ((puVar3 == (undefined4 *)0x0) &&
     (puVar3 = (undefined4 *)(**(code **)(*(int *)this + 0x14))(this,0), puVar3 == (undefined4 *)0x0
     )) {
    uVar1 = 0;
  }
  else {
    this_00 = (MMCell *)(**(code **)(*(int *)this + 0x44))(this,*(undefined4 *)(iVar2 + 4),*puVar3);
    if (this_00 == (MMCell *)0x0) {
      uVar1 = 0;
    }
    else {
      uVar1 = MMCell::getEffectTemplate(this_00,(float)dVar4);
    }
  }
  return uVar1;
}


