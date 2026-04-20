// Original: isAllowedUnit
// Cleaned: isAllowedUnit
// Address: 0x0864BD70


/* dice::bf::ai::AIStrategicObject::isAllowedUnit(int) const */

undefined1 __thiscall
dice::bf::ai::AIStrategicObject::isAllowedUnit(AIStrategicObject *this,int param_1)

{
  undefined1 uVar1;
  int iVar2;
  
  iVar2 = (**(code **)(*IAISettings::instance + 0x5c))(IAISettings::instance,param_1);
  uVar1 = isAllowedVehicleGroup(this,iVar2);
  return uVar1;
}

