// Original: setAsDirty
// Cleaned: setAsDirty
// Address: 0x08648D00


/* dice::bf::ai::AIStrategicArea::setAsDirty(int) */

void __thiscall dice::bf::ai::AIStrategicArea::setAsDirty(AIStrategicArea *this,int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  this[param_1 + 0x153] = (AIStrategicArea)0x1;
  iVar1 = (**(code **)(*IAISettings::instance + 0x58))(IAISettings::instance);
  if (iVar1 == 0) {
    **(undefined1 **)(this + param_1 * 4 + 0x154) = 1;
  }
  else {
    while( true ) {
      iVar1 = (**(code **)(*IAISettings::instance + 0x58))(IAISettings::instance);
      if (iVar1 <= iVar2) break;
      *(undefined1 *)(iVar2 + *(int *)(this + param_1 * 4 + 0x154)) = 1;
      iVar2 = iVar2 + 1;
    }
  }
  return;
}

