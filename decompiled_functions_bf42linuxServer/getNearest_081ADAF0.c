// Original: getNearest
// Cleaned: getNearest
// Address: 0x081ADAF0


/* dice::ref2::world::SpawnPointManager::getNearest(dice::ref2::world::IObject const*, float) */

undefined4 __thiscall
dice::ref2::world::SpawnPointManager::getNearest
          (SpawnPointManager *this,IObject *param_1,float param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  uVar1 = 0;
  if (param_1 != (IObject *)0x0) {
    puVar2 = (undefined4 *)(**(code **)(*(int *)param_1 + 0x38))(param_1);
    local_1c = *puVar2;
    local_18 = puVar2[1];
    local_14 = puVar2[2];
    uVar1 = getNearest(this,(Vec3 *)&local_1c,param_2);
  }
  return uVar1;
}

