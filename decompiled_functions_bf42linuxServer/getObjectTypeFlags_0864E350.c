// Original: getObjectTypeFlags
// Cleaned: getObjectTypeFlags
// Address: 0x0864E350


/* dice::bf::ai::AIStrategicObjectManager::getObjectTypeFlags() */

undefined4 __thiscall
dice::bf::ai::AIStrategicObjectManager::getObjectTypeFlags(AIStrategicObjectManager *this)

{
  int *piVar1;
  undefined4 uVar2;
  
  uVar2 = 0xffffffff;
  if (*(int *)(this + 0x38) != *(int *)(this + 0x20)) {
    piVar1 = *(int **)(*(int *)(this + 0x38) + 0x14);
    uVar2 = (**(code **)(*piVar1 + 0x3c))(piVar1);
  }
  return uVar2;
}

