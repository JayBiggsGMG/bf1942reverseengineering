// Original: removeObjectTypeFlag
// Cleaned: removeObjectTypeFlag
// Address: 0x0864E2C0


/* dice::bf::ai::AIStrategicObjectManager::removeObjectTypeFlag(dice::bf::ai::AIStrategicObject::StrategicObjectType)
    */

uint __thiscall
dice::bf::ai::AIStrategicObjectManager::removeObjectTypeFlag
          (AIStrategicObjectManager *this,int param_2)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = 0xffffffff;
  if (*(int *)(this + 0x38) != *(int *)(this + 0x20)) {
    if (param_2 == 0x1b) {
      uVar2 = 0xffffffff;
    }
    else {
      iVar1 = *(int *)(*(int *)(this + 0x38) + 0x14);
      uVar2 = 1 << ((byte)param_2 & 0x1f) ^ *(uint *)(iVar1 + 0x134);
      *(uint *)(iVar1 + 0x134) = uVar2;
    }
  }
  return uVar2;
}

