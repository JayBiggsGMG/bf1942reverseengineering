// Original: removeAllObjectTypeFlags
// Cleaned: removeAllObjectTypeFlags
// Address: 0x0864E380


/* dice::bf::ai::AIStrategicObjectManager::removeAllObjectTypeFlags() */

void __thiscall
dice::bf::ai::AIStrategicObjectManager::removeAllObjectTypeFlags(AIStrategicObjectManager *this)

{
  if (*(int *)(this + 0x38) != *(int *)(this + 0x20)) {
    *(undefined4 *)(*(int *)(*(int *)(this + 0x38) + 0x14) + 0x134) = 0;
  }
  return;
}

