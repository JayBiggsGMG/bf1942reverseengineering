/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::LodObject::initLodObject
 * Entry: 0007d92c
 * Naming: semantic
 */


/* dice::ref2::world::LodObject::initLodObject(dice::ref2::world::LodObjectTemplate const*) */

void __thiscall
dice::ref2::world::LodObject::initLodObject(LodObject *this,LodObjectTemplate *param_1)

{
  ulonglong uVar1;
  byte *pbVar3;
  undefined8 uVar2;
  
  pbVar3 = (byte *)(**(code **)(*(int *)param_1 + 0xe4))(param_1);
  if (((ulonglong)*pbVar3 << 0x20) >> 0x27 == 0) {
    uVar1 = (ulonglong)*pbVar3 & 0x7f;
  }
  else {
    uVar1 = (ulonglong)*(uint *)(pbVar3 + 4);
  }
  if (uVar1 != 0) {
    uVar2 = (**(code **)(*(int *)param_1 + 0xe4))(param_1);
    (**(code **)(*(int *)this + 0x40))(this,uVar2);
  }
  return;
}


