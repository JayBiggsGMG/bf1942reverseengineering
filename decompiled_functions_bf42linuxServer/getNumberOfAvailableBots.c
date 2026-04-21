// Original: getNumberOfAvailableBots
// Cleaned: getNumberOfAvailableBots
// Address: 0x0864B510


/* dice::bf::ai::AIStrategicObject::getNumberOfAvailableBots(bool, int) const */

undefined4 __thiscall
dice::bf::ai::AIStrategicObject::getNumberOfAvailableBots
          (AIStrategicObject *this,bool param_1,int param_2)

{
  undefined4 uVar1;
  
  if (param_1) {
    uVar1 = *(undefined4 *)(this + param_2 * 0xc + 0xc);
  }
  else {
    uVar1 = *(undefined4 *)(this + param_2 * 0xc + 0x24);
  }
  return uVar1;
}

