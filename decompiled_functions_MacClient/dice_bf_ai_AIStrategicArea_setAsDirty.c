/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIStrategicArea::setAsDirty
 * Entry: 0061e388
 * Naming: semantic
 */


/* dice::bf::ai::AIStrategicArea::setAsDirty(int) */

void __thiscall dice::bf::ai::AIStrategicArea::setAsDirty(AIStrategicArea *this,int param_1)

{
  int iVar1;
  int iVar2;
  
  this[param_1 + 0x163] = (AIStrategicArea)0x1;
  iVar1 = (**(code **)(*IAISettings::instance + 0x58))();
  if (iVar1 == 0) {
    **(undefined1 **)(this + param_1 * 4 + 0x164) = 1;
  }
  else {
    for (iVar1 = 0; iVar2 = (**(code **)(*IAISettings::instance + 0x58))(), iVar1 < iVar2;
        iVar1 = iVar1 + 1) {
      *(undefined1 *)(*(int *)(this + param_1 * 4 + 0x164) + iVar1) = 1;
    }
  }
  return;
}


