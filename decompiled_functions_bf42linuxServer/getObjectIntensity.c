// Original: getObjectIntensity
// Cleaned: getObjectIntensity
// Address: 0x081A30E0


/* dice::ref2::world::ObjectManager::getObjectIntensity(dice::ref2::world::IObject*) */

void __thiscall
dice::ref2::world::ObjectManager::getObjectIntensity(ObjectManager *this,IObject *param_1)

{
  int iVar1;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  iVar1 = (**(code **)(*(int *)param_1 + 0x40))(param_1);
  local_1c = *(undefined4 *)(iVar1 + 0x30);
  local_18 = *(undefined4 *)(iVar1 + 0x34);
  local_14 = *(undefined4 *)(iVar1 + 0x38);
  (**(code **)(*geom::terrainBase + 0x40))(geom::terrainBase,&local_1c);
  return;
}

