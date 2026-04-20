// Original: getActiveArea
// Cleaned: getActiveArea
// Address: 0x0864DB20


/* dice::bf::ai::AIStrategicObjectManager::getActiveArea() */

undefined4 __thiscall
dice::bf::ai::AIStrategicObjectManager::getActiveArea(AIStrategicObjectManager *this)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (*(int *)(this + 0x38) != *(int *)(this + 0x20)) {
    uVar1 = *(undefined4 *)(*(int *)(this + 0x38) + 0x14);
  }
  return uVar1;
}

