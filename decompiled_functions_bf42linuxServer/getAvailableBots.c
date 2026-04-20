// Original: getAvailableBots
// Cleaned: getAvailableBots
// Address: 0x0864B480


/* dice::bf::ai::AIStrategicObject::getAvailableBots(bool, int) */

AIStrategicObject * __thiscall
dice::bf::ai::AIStrategicObject::getAvailableBots(AIStrategicObject *this,bool param_1,int param_2)

{
  int iVar1;
  
  if (param_1) {
    iVar1 = param_2 * 0xc + 8;
  }
  else {
    iVar1 = param_2 * 0xc + 0x20;
  }
  return this + iVar1;
}

