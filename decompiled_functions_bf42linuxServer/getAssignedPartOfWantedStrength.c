// Original: getAssignedPartOfWantedStrength
// Cleaned: getAssignedPartOfWantedStrength
// Address: 0x0864BA10


/* dice::bf::ai::AIStrategicObject::getAssignedPartOfWantedStrength(int) const */

longdouble __thiscall
dice::bf::ai::AIStrategicObject::getAssignedPartOfWantedStrength
          (AIStrategicObject *this,int param_1)

{
  longdouble lVar1;
  
  lVar1 = (longdouble)1;
  if (*(int *)(this + param_1 * 4 + 0xd4) != 0) {
    lVar1 = (longdouble)(*(int *)(this + param_1 * 4 + 0xdc) / *(int *)(this + param_1 * 4 + 0xd4));
  }
  return lVar1;
}

