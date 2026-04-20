// Original: isSpawnPoint
// Cleaned: isSpawnPoint
// Address: 0x08457DD0


/* dice::ref2::tool::isSpawnPoint(dice::ref2::world::IObject*) */

bool __thiscall dice::ref2::tool::isSpawnPoint(tool *this,IObject *param_1)

{
  int iVar1;
  bool bVar2;
  
  bVar2 = false;
  if (this != (tool *)0x0) {
    iVar1 = (**(code **)(*(int *)this + 8))(this,world::IID_ISpawnPoint,0,0);
    bVar2 = iVar1 != 0;
  }
  return bVar2;
}

