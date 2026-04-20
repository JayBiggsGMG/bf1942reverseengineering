// Original: setObjectTypeFlags
// Cleaned: setObjectTypeFlags
// Address: 0x0864E310


/* dice::bf::ai::AIStrategicObjectManager::setObjectTypeFlags(int) */

void __thiscall
dice::bf::ai::AIStrategicObjectManager::setObjectTypeFlags
          (AIStrategicObjectManager *this,int param_1)

{
  if (*(int *)(this + 0x38) != *(int *)(this + 0x20)) {
    AIStrategicArea::setObjectTypeFlags(*(AIStrategicArea **)(*(int *)(this + 0x38) + 0x14),param_1)
    ;
  }
  return;
}

